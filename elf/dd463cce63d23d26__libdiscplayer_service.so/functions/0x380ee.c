// 功能：实现 GetDiStructure：查询、读取或获取所需数据；调用 spdiscplayer::DiscPlayer::GetDiStructure、CleanUpDiStructure、DI_IF_GetDiDataStructure，根据条件分支处理，返回处理结果。
// 名称：GetDiStructure
// 地址：0x380ee
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::GetDiStructure() */

DiscPlayer * __thiscall spdiscplayer::DiscPlayer::GetDiStructure(DiscPlayer *this)

{
  int iVar1;

  if (this[0x4dc] != (DiscPlayer)0x0) {
    CleanUpDiStructure(this);
    iVar1 = DI_IF_GetDiDataStructure(this + 0x30);
    if (iVar1 == 0) {
      this[0x4dc] = (DiscPlayer)0x0;
    }
  }
  return this + 0x30;
}
