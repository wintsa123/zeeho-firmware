// 功能：实现 indexForFormat：转换、编码或序列化数据；调用 QTextFormatCollection::indexForFormat、FUN_41b2587e、FUN_41b251fe、QTextFormat::QTextFormat、QTextFormat::~QTextFormat，操作全局量 LAB_41b248ae，根据条件分支处理，包含循环遍历。
// 名称：indexForFormat
// 地址：0x41b247c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormatCollection::indexForFormat(QTextFormat const&) */

uint QTextFormatCollection::indexForFormat(QTextFormat *param_1)

{
  int *piVar1;
  Node *pNVar2;
  void *pvVar3;
  Node *pNVar4;
  QTextFormat *in_r1;
  int iVar5;
  QTextFormat *pQVar6;
  int local_2c;
  uint local_28 [2];

  iVar5 = *(int *)(in_r1 + 4);
  local_2c = 0;
  if (*(int *)in_r1 != 0) {
    local_2c = FUN_41b2587e();
  }
  pQVar6 = param_1 + 8;
  local_2c = local_2c + iVar5;
  pNVar2 = (Node *)FUN_41b251fe(pQVar6,&local_2c);
  while( true ) {
    iVar5 = *(int *)param_1;
    local_28[0] = *(uint *)(iVar5 + 4);
    if ((*(Node **)(param_1 + 8) == pNVar2) || (*(int *)(pNVar2 + 8) != local_2c)) break;
    if (*(uint *)(pNVar2 + 0xc) < local_28[0]) {
      QTextFormat::QTextFormat
                ((QTextFormat *)local_28,
                 (QTextFormat *)(iVar5 + *(int *)(iVar5 + 0xc) + *(uint *)(pNVar2 + 0xc) * 8));
    }
    else {
      QTextFormat::QTextFormat((QTextFormat *)local_28);
    }
    iVar5 = QTextFormat::operator==((QTextFormat *)local_28,in_r1);
    QTextFormat::~QTextFormat((QTextFormat *)local_28);
    if (iVar5 != 0) {
      return *(uint *)(pNVar2 + 0xc);
    }
    pNVar2 = (Node *)QHashData::nextNode(pNVar2);
  }
  FUN_41b25acc(param_1);
  FUN_41b25b96(param_1);
  iVar5 = FUN_41b22e20(*(undefined4 *)param_1);
  piVar1 = (int *)(iVar5 + -8);
  if (*piVar1 == 0) {
    pvVar3 = operator_new(0x18);
    FUN_41b24c18();
    FUN_41b24eee(piVar1,pvVar3);
  }
  FUN_41b25e28(piVar1);
  FUN_41b235ba(*(undefined4 *)(iVar5 + -8),param_1 + 0xc);
  pNVar4 = (Node *)FUN_41b251fe(pQVar6,&local_2c);
  pNVar2 = *(Node **)(param_1 + 8);
  while( true ) {
    if ((pNVar4 == pNVar2) || (*(int *)(pNVar4 + 8) != local_2c)) goto LAB_41b248ae;
    if (*(uint *)(pNVar4 + 0xc) == local_28[0]) break;
    pNVar4 = (Node *)QHashData::nextNode(pNVar4);
  }
  pNVar2 = pNVar4;
LAB_41b248ae:
  if (pNVar2 == *(Node **)(param_1 + 8)) {
    FUN_41b2520c(pQVar6,&local_2c,local_28);
  }
  return local_28[0];
}
