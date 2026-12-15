// 功能：QFunnyMetaDataSession：更新 TrickPlayFlag。
// 名称：updateTrickPlayFlag
// 地址：0x1eac4
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataSession::updateTrickPlayFlag(QFunnyPlayerSession::PlayerMetaData&) */

void __thiscall
QFunnyMetaDataSession::updateTrickPlayFlag(QFunnyMetaDataSession *this,PlayerMetaData *param_1)

{
  PlayerMetaData PVar1;

  PVar1 = (PlayerMetaData)(**(code **)(**(int **)(this + 8) + 0x10))();
  param_1[0x10] = PVar1;
  return;
}
