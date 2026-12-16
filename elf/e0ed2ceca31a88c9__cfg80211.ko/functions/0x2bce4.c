// 功能：实现 cfg80211_wext_giwencode：处理相关业务逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg80211_wext_giwencode
// 地址：0x2bce4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_wext_giwencode(int param_1,undefined4 param_2,int param_3,void *param_4)

{
  uint uVar1;
  uint __n;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x1cc);
  if (1 < *(int *)(iVar4 + 4) - 1U) {
    return 0xffffffa1;
  }
  if (*(byte *)(param_3 + 6) == 0) {
    uVar1 = (int)*(char *)(iVar4 + 0x248) & ~((int)*(char *)(iVar4 + 0x248) >> 0x1f);
  }
  else {
    uVar1 = *(byte *)(param_3 + 6) - 1;
    if (3 < uVar1) {
      return 0xffffffea;
    }
  }
  *(short *)(param_3 + 6) = (short)(uVar1 + 1);
  if (*(int *)(iVar4 + 0x210) != 0) {
    iVar2 = *(int *)(iVar4 + 0x210) + uVar1 * 0x14;
    if (*(int *)(iVar2 + 0x10) != 0) {
      uVar3 = *(uint *)(iVar2 + 8);
      __n = (uint)*(ushort *)(param_3 + 4);
      if (uVar3 <= *(ushort *)(param_3 + 4)) {
        __n = uVar3;
      }
      *(short *)(param_3 + 4) = (short)__n;
      memcpy(param_4,*(void **)(*(int *)(iVar4 + 0x210) + uVar1 * 0x14),__n);
      return 0;
    }
  }
  *(undefined2 *)(param_3 + 4) = 0;
  *(ushort *)(param_3 + 6) = ~((ushort)~(ushort)((uVar1 + 1) * 0x20000 >> 0x10) >> 1);
  return 0;
}
