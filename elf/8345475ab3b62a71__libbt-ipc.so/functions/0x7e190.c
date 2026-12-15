// 功能：展开 SBC 帧头字段：通过查找表把压缩的采样率/块数/声道/子带编码展开为实际数值。
// 名称：OI_SBC_ExpandFrameFields
// 地址：0x7e190
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void OI_SBC_ExpandFrameFields(undefined2 *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;

  uVar2 = *(undefined2 *)(&DAT_000be0b8 + (uint)*(byte *)(param_1 + 1) * 2);
  uVar1 = (&DAT_000be0b4)[*(byte *)(param_1 + 3)];
  uVar3 = (&DAT_000be0c0)[*(byte *)((int)param_1 + 7)];
  *(undefined *)((int)param_1 + 3) = (&DAT_000be0b0)[*(byte *)(param_1 + 2)];
  *(undefined1 *)((int)param_1 + 5) = uVar1;
  *param_1 = uVar2;
  *(undefined1 *)(param_1 + 4) = uVar3;
  return;
}
