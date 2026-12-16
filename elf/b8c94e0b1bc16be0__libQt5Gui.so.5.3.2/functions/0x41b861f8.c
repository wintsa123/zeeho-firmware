// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7defe、FUN_41b7df06、FUN_41b82edc、FUN_41aee078、QTransform::type，操作全局量 LAB_41b84262，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b861f8
// 地址：0x41b861f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b861f8(int param_1,QBrush *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QTransform aQStack_4c [52];

  iVar4 = FUN_41b7defe();
  if ((*(int *)param_2 == *(int *)(iVar4 + 400)) &&
     ((*(int *)(*(int *)param_2 + 4) == 0 || (*(int *)(iVar4 + 0x214) == 0)))) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x10);
  iVar4 = FUN_41b7defe();
  uVar2 = FUN_41b7df06(iVar5);
  *(undefined4 *)(iVar4 + 0x1d4) = uVar2;
  FUN_41b82edc(iVar4 + 0x194,param_2,*(undefined4 *)(iVar4 + 0x21c),*(undefined4 *)(iVar4 + 0xf8));
  if ((*(uint *)(iVar4 + 0x214) & 0x40) == 0) {
    FUN_41aee078(aQStack_4c,*(int *)param_2 + 0x18);
    iVar3 = QTransform::type(aQStack_4c);
    if (iVar3 < 0) goto LAB_41b84262;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar5 = *(int *)(*(int *)(iVar5 + 8) + 4);
  if (iVar5 == 0) {
    FUN_41aee078(aQStack_4c,0x6c);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x41b8424c);
    (*pcVar1)();
  }
  FUN_41aee078(aQStack_4c,iVar5 + 0x68);
  QTransform::translate(aQStack_4c,*(float *)(iVar5 + 4),*(float *)(iVar5 + 8));
  FUN_41b803d0(uVar2,iVar4 + 0x194,param_2,aQStack_4c);
LAB_41b84262:
  QBrush::operator=((QBrush *)(iVar4 + 400),param_2);
  *(undefined4 *)(iVar4 + 0x214) = 0;
  return;
}
