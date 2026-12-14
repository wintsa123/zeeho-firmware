// 功能：实现 mnt_optstr_set_option：设置、写入或发送数据；调用 block、mnt_optstr_append_option、FUN_0001c9a4、strlen、memcpy，操作全局量 LAB_0001cd84，根据条件分支处理，读写参数对象字段。
// 名称：mnt_optstr_set_option
// 地址：0x1cd04
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001cda4) */

int mnt_optstr_set_option(int *param_1,int param_2,char *param_3)

{
  undefined4 uVar1;
  void *__dest;
  int iVar2;
  size_t sVar3;

  if (param_1 == (int *)0x0 || param_2 == 0) {
    iVar2 = -0x16;
  }
  else {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    __dest = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    if (*param_1 == 0) {
LAB_0001cd84:
      iVar2 = mnt_optstr_append_option(param_1,param_2,param_3);
      return iVar2;
    }
    iVar2 = FUN_0001c9a4();
    if (-1 < iVar2) {
      if (iVar2 == 1) goto LAB_0001cd84;
      if (param_3 != (char *)0x0) {
        if (__dest != (void *)0x0) {
          sVar3 = strlen(param_3);
          if (sVar3 == 0) {
            memcpy(__dest,param_3,0);
            return iVar2;
          }
          FUN_0001cbbc(param_1,uVar1,uVar1);
        }
        iVar2 = FUN_0001c8c0(param_1,uVar1,param_3,0);
      }
    }
  }
  return iVar2;
}
