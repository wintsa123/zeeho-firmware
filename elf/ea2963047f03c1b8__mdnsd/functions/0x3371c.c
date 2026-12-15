// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033574、FUN_00031e32、FUN_00030fde，操作全局量 LAB_00033736，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003371c
// 地址：0x3371c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003371c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  char local_11;
  undefined4 uStack_10;

  local_11 = '\x01';
  if ((((*(char *)(param_2 + 0x278) == '\0') || (*(char *)(param_2 + 0xbc) == '\0')) &&
      (*(char *)(param_2 + 0x14a) == '\0')) &&
     ((*(int *)(param_1 + 0x18) == 0 ||
      (((*(int *)(param_2 + 0x150) == 0 || (*(int *)(param_1 + 0x18) == *(int *)(param_2 + 0x150)))
       && (*(short *)(param_2 + 0x16e) == 0)))))) {
    uStack_10 = param_3;
    iVar2 = FUN_00033574(param_1,param_2,&local_11,0,param_1);
    if ((iVar2 != 0) &&
       ((((local_11 == '\0' || (*(short *)(param_1 + 2) == 5)) ||
         ((*(short *)(param_1 + 2) == *(short *)(param_2 + 0x270) ||
          ((*(short *)(param_2 + 0x270) == 0xff || (iVar2 = FUN_00031e32(param_1), iVar2 != 0))))))
        && ((*(short *)(param_1 + 4) == *(short *)(param_2 + 0x272) ||
            (*(short *)(param_2 + 0x272) == 0xff)))))) {
      if (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 4)) {
        iVar2 = FUN_00030fde(*(undefined4 *)(param_1 + 0x1c),param_2 + 0x170);
        uVar1 = 0;
        if (iVar2 != 0) {
          uVar1 = 1;
        }
      }
      else {
        uVar1 = 0;
      }
      goto LAB_00033736;
    }
  }
  uVar1 = 0;
LAB_00033736:
  return uVar1;
}
