// 功能：析构 ClientMetaData 对象。
// 名称：~ClientMetaData
// 地址：0x131a0
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientMetaData::~ClientMetaData() */

ClientMetaData * __thiscall playback::ClientMetaData::~ClientMetaData(ClientMetaData *this)

{
  ShareMemory *this_00;

  *(undefined ***)this = &PTR_setUrl_00025d44;
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  this_00 = *(ShareMemory **)(this + 8);
  if (this_00 != (ShareMemory *)0x0) {
    XOSAL::ShareMemory::~ShareMemory(this_00);
    operator_delete(this_00,0x34);
  }
  return this;
}
