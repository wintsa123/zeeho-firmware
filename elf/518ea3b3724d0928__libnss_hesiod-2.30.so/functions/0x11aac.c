// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_000111e0、FUN_000113dc、FUN_000111ac、strlen，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011aac
// 地址：0x11aac
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00011aac(undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4,uint param_5,
            undefined4 *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  size_t sVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  char *__s;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_2c [2];

  piVar5 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar6 = *piVar5;
  iVar1 = FUN_000111e0(local_2c);
  if (iVar1 < 0) {
    uVar4 = 0xffffffff;
  }
  else {
    puVar2 = (undefined4 *)FUN_000113dc(local_2c[0],param_1,param_2);
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = *piVar5;
      FUN_000111ac(local_2c[0]);
      uVar4 = 0;
      if (iVar1 != 2) {
        uVar4 = 0xffffffff;
      }
      *piVar5 = iVar6;
    }
    else {
      __s = (char *)*puVar2;
      sVar3 = strlen(__s);
      if (param_5 < sVar3 + 1) {
        FUN_0001129c(local_2c[0],puVar2);
        FUN_000111ac(local_2c[0]);
        uVar4 = 0xfffffffe;
        *param_6 = 0x22;
      }
      else {
        memcpy(param_4,__s,sVar3 + 1);
        FUN_0001129c(local_2c[0],puVar2);
        FUN_000111ac(local_2c[0]);
        iVar1 = _nss_files_parse_pwent(param_4,param_3,param_4,param_5,param_6);
        if (iVar1 < 1) {
          if (iVar1 == -1) {
            uVar4 = 0xfffffffe;
          }
          else {
            uVar4 = 0;
          }
          *piVar5 = iVar6;
          return uVar4;
        }
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}
