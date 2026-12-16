// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ce48、av_log、SUB168，使用字符串 "Color conversion not implemented for %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d618
// 地址：0x3d618
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0003d618(int *param_1,byte *param_2,byte *param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  byte local_19;

  if (param_2 != param_3) {
    *(undefined4 *)param_2 = *(undefined4 *)param_3;
  }
  if (((int)((uint)*(byte *)(*param_1 + 7) << 0x1a) < 0) &&
     (iVar2 = FUN_0003ce48(&local_1c,param_1[1]), -1 < iVar2)) {
    if (param_1[2] != 1) {
      param_2[(uint)local_1c * 4 + 4] = *param_3;
      param_2[(uint)local_1b * 4 + 4] = param_3[1];
      param_2[(uint)local_1a * 4 + 4] = param_3[2];
      param_2[(uint)local_19 * 4 + 4] = param_3[3];
      return;
    }
    param_2[local_1c + 4] = *param_3;
    param_2[local_1b + 4] = param_3[1];
    param_2[local_1a + 4] = param_3[2];
    param_2[local_19 + 4] = param_3[3];
  }
  else {
    if (param_1[2] - 3U < 2) {
      param_2[4] = (byte)((int)((short)(ushort)param_3[2] * 100 +
                                (uint)*param_3 * 0x107 + (uint)param_3[1] * 0x204 + 0x4200) >> 10);
      param_2[8] = (char)((int)((uint)param_3[2] * 0x1c2 +
                                (uint)*param_3 * -0x98 + (uint)param_3[1] * -0x12a + 0x1ff) >> 10) +
                   0x80;
      param_2[0xc] = (char)((int)((uint)param_3[2] * -0x49 +
                                  (uint)*param_3 * 0x1c2 + (uint)param_3[1] * -0x179 + 0x1ff) >> 10)
                     + 0x80;
      param_2[0x10] = param_3[3];
      return;
    }
    if (param_1[1] != 0x42 && param_1[1] != 8) {
      av_log(0,0x18,"Color conversion not implemented for %s\n",*(undefined4 *)*param_1);
      auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar1._0_8_ = 0x8080808080808080;
      auVar1 = auVar1 << 0x40 | auVar1;
      *(undefined4 *)param_2 = *(undefined4 *)auVar1;
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)auVar1;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
      return;
    }
    param_2[4] = (byte)((int)((short)(ushort)param_3[2] * 100 +
                              (uint)*param_3 * 0x107 + (uint)param_3[1] * 0x204 + 0x4200) >> 10);
    param_2[8] = param_3[3];
  }
  return;
}
