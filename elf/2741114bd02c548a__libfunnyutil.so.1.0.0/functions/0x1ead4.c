// 功能：QFunnyMetaDataSession：更新 TotalTime。
// 名称：updateTotalTime
// 地址：0x1ead4
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataSession::updateTotalTime(QFunnyPlayerSession::PlayerMetaData&) */

void __thiscall
QFunnyMetaDataSession::updateTotalTime(QFunnyMetaDataSession *this,PlayerMetaData *param_1)

{
  undefined8 uVar1;

  uVar1 = (**(code **)(**(int **)(this + 8) + 0xc))();
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}
