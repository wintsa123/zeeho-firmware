// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bb5064、QBitArray::testBit、QGridLayoutBox::add，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bb24a8
// 地址：0x41bb24a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QGridLayoutBox * FUN_41bb24a8(QGridLayoutBox *param_1,QBitArray *param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;

  FUN_41bb5064();
  if (param_3 < param_4) {
    fVar2 = 0.0;
    *(undefined4 *)(param_1 + 8) = 0;
    do {
      iVar1 = QBitArray::testBit(param_2,param_3);
      if (iVar1 == 0) {
        QGridLayoutBox::add(param_1,(QGridLayoutBox *)
                                    (param_3 * 0x14 + *(int *)(*(int *)(param_2 + 4) + 0xc) +
                                    *(int *)(param_2 + 4)),
                            *(int *)(*(int *)(param_2 + 0xc) + param_3 * 4 +
                                    *(int *)(*(int *)(param_2 + 0xc) + 0xc)),fVar2);
        fVar2 = *(float *)(*(int *)(param_2 + 0x10) + param_3 * 4 +
                          *(int *)(*(int *)(param_2 + 0x10) + 0xc));
      }
      param_3 = param_3 + 1;
    } while (param_4 != param_3);
  }
  return param_1;
}
