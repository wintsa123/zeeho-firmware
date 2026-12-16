// 功能：实现 CDDA_Initialize：初始化、分配或创建对象并建立所需关联；调用 spdiscplayer::DiscPlayer::CDDA_Initialize、CDDA_IF_Initialize，操作全局量 UNK_00038615，根据条件分支处理，返回处理结果。
// 名称：CDDA_Initialize
// 地址：0x379d4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CDDA_Initialize(spdiscplayer::_CDDA_Customize_InitInfo_t*) */

void __thiscall
spdiscplayer::DiscPlayer::CDDA_Initialize(DiscPlayer *this,_CDDA_Customize_InitInfo_t *param_1)

{
  undefined *puVar1;

  puVar1 = (undefined *)0x0;
  if (this[0x4df] != (DiscPlayer)0x0) {
    puVar1 = &UNK_00038615;
  }
  CDDA_IF_Initialize(param_1,puVar1);
  return;
}
