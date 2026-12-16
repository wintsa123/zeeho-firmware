// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415b78b8、operator_new、QTextCodec::QTextCodec、FUN_415bdd50、FUN_415be718，操作全局量 PTR_LAB_415bca7a_1_41787d40、PTR_FUN_415bb0f6_1_41787ccc，根据条件分支处理，包含循环遍历。
// 名称：FUN_415bbd48
// 地址：0x415bbd48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415bbd48(void)

{
  int iVar1;
  QTextCodec *pQVar2;
  void *pvVar3;

  iVar1 = FUN_415b78b8();
  if (*(int *)(*(int *)(iVar1 + 8) + 0xc) == *(int *)(*(int *)(iVar1 + 8) + 8)) {
    pQVar2 = operator_new(4);
    QTextCodec::QTextCodec(pQVar2);
    iVar1 = 0;
    *(undefined ***)pQVar2 = &PTR_LAB_415bca7a_1_41787d40;
    do {
      pQVar2 = operator_new(8);
      QTextCodec::QTextCodec(pQVar2);
      *(undefined ***)pQVar2 = &PTR_FUN_415bb0f6_1_41787ccc;
      *(int *)(pQVar2 + 4) = iVar1;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 9);
    iVar1 = 0;
    do {
      pvVar3 = operator_new(0xc);
      FUN_415bdd50(pvVar3,iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x1e);
    operator_new(4);
    FUN_415be718();
    operator_new(4);
    FUN_415be730();
    operator_new(4);
    FUN_415be764();
    operator_new(8);
    FUN_415bf99c();
    operator_new(8);
    FUN_415bfe40();
    operator_new(8);
    FUN_415c0214();
    pQVar2 = operator_new(4);
    QTextCodec::QTextCodec(pQVar2);
    *(undefined ***)pQVar2 = &PTR_FUN_415c09ca_1_4178634c;
    pQVar2 = operator_new(4);
    QTextCodec::QTextCodec(pQVar2);
    *(undefined ***)pQVar2 = &PTR_LAB_415c09d6_1_41786328;
    pQVar2 = operator_new(4);
    QTextCodec::QTextCodec(pQVar2);
    *(undefined ***)pQVar2 = &PTR_FUN_415c1106_1_41786394;
    pQVar2 = operator_new(4);
    QTextCodec::QTextCodec(pQVar2);
    *(undefined ***)pQVar2 = &PTR_LAB_415c1112_1_41786370;
    pQVar2 = operator_new(8);
    QTextCodec::QTextCodec(pQVar2);
    *(undefined ***)pQVar2 = &PTR_LAB_415bcdc0_1_417835b4;
    *(undefined4 *)(pQVar2 + 4) = 0;
    pQVar2 = operator_new(8);
    QTextCodec::QTextCodec(pQVar2);
    *(undefined ***)pQVar2 = &PTR_LAB_415bcdd8_1_417835fc;
    *(undefined4 *)(pQVar2 + 4) = 1;
    pQVar2 = operator_new(8);
    QTextCodec::QTextCodec(pQVar2);
    *(undefined ***)pQVar2 = &PTR_LAB_415bcdf0_1_417835d8;
    *(undefined4 *)(pQVar2 + 4) = 2;
    pQVar2 = operator_new(8);
    QTextCodec::QTextCodec(pQVar2);
    *(undefined ***)pQVar2 = &PTR_LAB_415bce08_1_41783620;
    *(undefined4 *)(pQVar2 + 4) = 0;
    pQVar2 = operator_new(8);
    QTextCodec::QTextCodec(pQVar2);
    *(undefined ***)pQVar2 = &PTR_LAB_415bce20_1_41783668;
    *(undefined4 *)(pQVar2 + 4) = 1;
    pQVar2 = operator_new(8);
    QTextCodec::QTextCodec(pQVar2);
    *(undefined ***)pQVar2 = &PTR_LAB_415bce38_1_41783644;
    *(undefined4 *)(pQVar2 + 4) = 2;
    pQVar2 = operator_new(4);
    QTextCodec::QTextCodec(pQVar2);
    *(undefined ***)pQVar2 = &PTR_LAB_415bb3f8_1_41783590;
    pQVar2 = operator_new(4);
    QTextCodec::QTextCodec(pQVar2);
    *(undefined ***)pQVar2 = &PTR_LAB_415bb3e0_1_4178356c;
    pQVar2 = operator_new(4);
    QTextCodec::QTextCodec(pQVar2);
    *(undefined ***)pQVar2 = &PTR_LAB_415bcda6_1_41787d70;
  }
  return;
}
