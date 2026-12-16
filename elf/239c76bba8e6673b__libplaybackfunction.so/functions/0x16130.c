// 功能：实现 position：处理相关业务逻辑；调用 playback::PePlayer::position、CARRY4、PE_Get_PlaybackTime，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：position
// 地址：0x16130
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::position() */

longlong __thiscall playback::PePlayer::position(PePlayer *this)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint local_14 [2];

  local_14[0] = 0;
  iVar2 = **(int **)(this + 0x14);
  if ((0xfffffffc < iVar2 - 1U && iVar2 != -2) || (1 < *(int *)(this + 0xc) - 4U)) {
    uVar3 = *(uint *)(this + 0x40);
    return CONCAT44(((*(int *)(this + 0x44) << 5 | uVar3 >> 0x1b) * 4 + *(int *)(this + 0x44) * -3 +
                     (uint)(uVar3 * 0x20 < uVar3) * -4 + (uint)CARRY4(uVar3 * 0x1f,uVar3 * 0x1f) * 2
                     + (uint)CARRY4(uVar3 * 0x3e,uVar3 * 0x3e) + (uint)CARRY4(uVar3 * 0x7c,uVar3)) *
                    8 | uVar3 * 0x7d >> 0x1d,uVar3 * 1000);
  }
  iVar2 = PE_Get_PlaybackTime(iVar2,local_14);
  if (iVar2 == 0) {
    lVar1 = (ulonglong)local_14[0] * 1000;
  }
  else {
    lVar1 = 0x3e7fffffc18;
    local_14[0] = 0xffffffff;
  }
  *(uint *)(this + 0x40) = local_14[0];
  *(undefined4 *)(this + 0x44) = 0;
  return lVar1;
}
