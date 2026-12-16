// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0002fc78、FUN_0002fc60、FUN_0002fd24，操作全局量 DAT_0003597c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002fd74
// 地址：0x2fd74
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002fd90) */
/* WARNING: Removing unreachable block (ram,0x0002fda4) */

undefined4 FUN_0002fd74(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_0002fc78(&DAT_0003597c,0x361,param_2 + -2,&DAT_0003597c,param_1,0x361,param_3);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    uVar2 = 9;
  }
  else {
    uVar2 = FUN_0002fc60();
    iVar3 = *(int *)(iVar1 + 4);
    *(undefined4 *)(param_1 + 0x48) = uVar2;
    if (iVar3 == 1) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      uVar2 = 5;
    }
    else {
      if (iVar3 < 0) {
        *(int *)(param_1 + 0x4c) = iVar1 + 4;
      }
      else {
        uVar2 = FUN_0002fc60();
        *(undefined4 *)(param_1 + 0x4c) = uVar2;
      }
      *(uint *)(param_1 + 0x50) = (uint)(iVar3 < 0);
      if ((int)**(uint **)(param_1 + 0x4c) < 0) {
        iVar1 = FUN_0002fd24(**(uint **)(param_1 + 0x4c) >> 0x18 & 0xf);
        *(int *)(param_1 + 0x10) = iVar1;
        if (iVar1 == 0) {
          uVar2 = 9;
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = FUN_0002fc60();
        *(undefined4 *)(param_1 + 0x10) = uVar2;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
