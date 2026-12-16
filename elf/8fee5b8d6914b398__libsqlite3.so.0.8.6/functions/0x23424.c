// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001ea8c、memset，操作全局量 LAB_00023440、DAT_00099380，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023424
// 地址：0x23424
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00023424(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar1 = param_1[0xb];
  if (iVar1 == 0) {
    return;
  }
  iVar3 = *param_1;
  if (*param_1 != 0) {
    do {
      while (iVar1 = *(int *)(iVar3 + 0x20), *(uint *)(iVar3 + 0x14) <= param_2) {
        iVar3 = iVar1;
        if (iVar1 == 0) goto LAB_00023440;
      }
      FUN_0001ea8c();
      iVar3 = iVar1;
    } while (iVar1 != 0);
LAB_00023440:
    iVar1 = param_1[0xb];
  }
  iVar3 = param_2 + 1;
  if ((param_2 == 0) && (iVar3 = 1, param_1[3] != 0)) {
    puVar2 = (undefined4 *)(*DAT_00099380)(iVar1,1,0);
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = param_1[0xb];
      iVar3 = 1;
    }
    else {
      memset((void *)*puVar2,0,param_1[6]);
      iVar1 = param_1[0xb];
      iVar3 = 2;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00023452. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0009938c)(iVar1,iVar3);
  return;
}
