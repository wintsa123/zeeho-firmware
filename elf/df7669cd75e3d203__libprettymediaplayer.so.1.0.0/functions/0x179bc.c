// 功能：实现 metadataInvoke：解析输入并执行相应处理流程；调用 QFunnyPlayerControl::metadataInvoke、QVariant::QVariant、QFunnyPlayerSession::metadataInvoke、QVariant::~QVariant，读写参数对象字段，返回处理结果。
// 名称：metadataInvoke
// 地址：0x179bc
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::metadataInvoke(QMediaPlayer::MetadataInvoke, QVariant) */

undefined4
QFunnyPlayerControl::metadataInvoke
          (undefined4 param_1,int param_2,undefined4 param_3,QVariant *param_4)

{
  undefined4 uVar1;
  QVariant aQStack_28 [20];

  uVar1 = *(undefined4 *)(param_2 + 0xc);
  QVariant::QVariant(aQStack_28,param_4);
  QFunnyPlayerSession::metadataInvoke(param_1,uVar1,param_3,aQStack_28);
  QVariant::~QVariant(aQStack_28);
  return param_1;
}
