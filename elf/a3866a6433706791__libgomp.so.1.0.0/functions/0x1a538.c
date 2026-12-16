// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a538
// 地址：0x1a538
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a538(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(iVar2 + 0xc);
  iVar4 = *(int *)(iVar2 + 0x48);
  if (*(int *)(iVar2 + 0xc) == iVar4) {
    uVar1 = 0;
  }
  else {
    iVar3 = *(int *)(iVar2 + 8);
    iVar5 = *(int *)(iVar2 + 0xc) - iVar4;
    if (*(int *)(iVar2 + 0x10) < 0) {
      if (iVar3 < iVar5) {
        iVar3 = iVar5;
      }
    }
    else if (iVar5 <= iVar3) {
      iVar3 = iVar5;
    }
    uVar1 = 1;
    *(int *)(iVar2 + 0x48) = iVar3 + iVar4;
    *param_1 = iVar4;
    *param_2 = iVar3 + iVar4;
  }
  return uVar1;
}
