// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4198bcce、FUN_4198c10a、FUN_41989bcc、qIsNaN，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4198a63c
// 地址：0x4198a63c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4198a63c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;

  if (param_2 == 1) {
    iVar2 = param_1 + 0x80;
    fVar5 = *(float *)(param_1 + 0x24);
    fVar4 = *(float *)(param_1 + 0x2c);
  }
  else {
    iVar2 = param_1 + 0x84;
    fVar5 = *(float *)(param_1 + 0x28);
    fVar4 = *(float *)(param_1 + 0x30);
  }
  iVar1 = FUN_4198bcce(iVar2);
  fVar4 = fVar5 + fVar4;
  if (iVar1 == 0) {
    iVar2 = FUN_4198c10a(iVar2);
    if (*(int *)(iVar2 + 0x24) != 1) {
      fVar3 = *(float *)(iVar2 + 0x20);
      if (((*(int *)(iVar2 + 0x24) == 2) && (fVar5 != fVar3)) && (fVar4 != fVar3)) {
        return false;
      }
      if (fVar3 < fVar5) {
        return false;
      }
      if (fVar4 < fVar3) {
        return false;
      }
      if ((fVar5 != fVar3) && (fVar4 != fVar3)) {
        fVar5 = (float)FUN_41989bcc(fVar3,param_1,0,param_2);
        iVar2 = qIsNaN(fVar5);
        if (iVar2 == 0) {
          return fVar3 == fVar5;
        }
      }
    }
  }
  return true;
}
