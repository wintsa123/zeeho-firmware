// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat_new_stream、avio_rl32、avio_skip、avio_rl64、avio_rb32，使用字符串 "invalid comment size (%u) "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00095bb8
// 地址：0x95bb8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00095bb8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  double dVar8;
  double __x;
  undefined8 uVar9;
  int local_2c [2];

  uVar7 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  *(undefined4 *)(*(int *)(iVar1 + 8) + 8) = 1;
  iVar2 = avio_rl32(uVar7);
  if (iVar2 == 0x586f532e) {
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x30) = 0x10008;
    uVar9 = avio_rl32(uVar7);
    uVar5 = (uint)uVar9;
    avio_skip(uVar7,(int)((ulonglong)uVar9 >> 0x20),8,0);
    __x = (double)avio_rl64(uVar7);
    uVar3 = avio_rl32(uVar7);
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x1a0) = uVar3;
    uVar4 = avio_rl32(uVar7);
  }
  else {
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x30) = 0x10009;
    uVar9 = avio_rb32(uVar7);
    uVar5 = (uint)uVar9;
    avio_skip(uVar7,(int)((ulonglong)uVar9 >> 0x20),8,0);
    __x = (double)avio_rb64(uVar7);
    uVar3 = avio_rb32(uVar7);
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x1a0) = uVar3;
    uVar4 = avio_rb32(uVar7);
  }
  if (0xffffffdf < uVar4) {
    av_log(param_1,0x10,"invalid comment size (%u)\n",uVar4);
    return 0xbebbb1b7;
  }
  if ((__x <= 0.0) || (2147483647.0 < __x)) {
    av_log(param_1,0x10,"invalid sample rate (%f)\n");
    return 0xbebbb1b7;
  }
  dVar8 = floor(__x);
  if (__x - dVar8 != 0.0) {
    av_log(param_1,0x18,"truncating fractional part of sample rate (%f)\n");
  }
  if ((((uVar5 + 4 & 7) != 0) || (uVar5 < uVar4 + 0x1c)) ||
     (0xffff < *(int *)(*(int *)(iVar1 + 8) + 0x1a0))) {
    av_log(param_1,0x10,"invalid header\n");
    return 0xbebbb1b7;
  }
  if (uVar4 - 1 < 0xfffffffd || uVar4 == 0xfffffffe) {
    local_2c[0] = av_malloc(uVar4 + 1);
    if (local_2c[0] == 0) {
      return 0xfffffff4;
    }
    uVar5 = avio_read(uVar7,local_2c[0],uVar4);
    if (uVar5 != uVar4) {
      av_freep(local_2c);
      return 0xfffffffb;
    }
    *(undefined1 *)(local_2c[0] + uVar4) = 0;
    av_dict_set(param_1 + 0x474,"comment",local_2c[0],8);
  }
  avio_skip(uVar7);
  iVar6 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(iVar6 + 0x1a0);
  *(undefined4 *)(iVar6 + 0x318) = 0x20;
  *(int *)(iVar6 + 0x19c) = (int)(longlong)__x;
  uVar4 = iVar2 * 0x20;
  uVar5 = uVar4 & ~((int)uVar4 >> 0x20);
  if (((byte)((uint)iVar2 >> 0x18) & 7) >> 2 != 0) {
    uVar5 = uVar4 + 7;
  }
  *(int *)(iVar6 + 0x1b0) = (int)uVar5 >> 3;
  *(int *)(iVar6 + 0x48) = iVar2 * (int)(longlong)__x * 0x20;
  avpriv_set_pts_info(iVar1,0x40,1);
  return 0;
}
