// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QUrl::QUrl、QUrl::~QUrl、QUrl::isEmpty、QUrl::isValid、QUrl::isLocalFile，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00015e1e
// 地址：0x15e1e
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

int FUN_00015e1e(int param_1,QUrl *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  QUrl *this;
  QUrl *local_1c;

  this = (QUrl *)(param_1 + 0x20);
  local_1c = param_2;
  iVar1 = QUrl::operator==(this,param_2);
  if (iVar1 == 0) {
    QUrl::QUrl((QUrl *)&local_1c);
    uVar4 = *(undefined4 *)(param_1 + 0x24);
    *(QUrl **)(param_1 + 0x24) = local_1c;
    local_1c = (QUrl *)uVar4;
    QUrl::~QUrl((QUrl *)&local_1c);
    QUrl::operator=(this,param_2);
    iVar1 = QUrl::isEmpty();
    if (iVar1 == 0) {
      iVar2 = QUrl::isValid();
      if ((iVar2 == 0) ||
         ((iVar3 = QUrl::isLocalFile(), iVar3 == 0 && (iVar3 = QUrl::isRelative(), iVar3 == 0)))) {
        QUrl::QUrl((QUrl *)&local_1c);
        uVar4 = *(undefined4 *)(param_1 + 0x20);
        *(QUrl **)(param_1 + 0x20) = local_1c;
        local_1c = (QUrl *)uVar4;
        QUrl::~QUrl((QUrl *)&local_1c);
      }
      else {
        FUN_000170b8(param_1,this);
        iVar1 = iVar2;
      }
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
