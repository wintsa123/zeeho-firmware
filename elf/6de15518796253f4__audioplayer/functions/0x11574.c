// 功能：内部函数：作为内部辅助例程执行数据处理；调用 puts，使用字符串 "sync word error,will check ID3 tag"，根据条件分支处理，返回处理结果。
// 名称：FUN_00011574
// 地址：0x11574
// 组件：audioplayer
// 反编译器：Ghidra 12.2

undefined4 FUN_00011574(char *param_1)

{
  byte bVar1;
  uint uVar2;

  if ((*param_1 != -1) || (bVar1 = param_1[1], bVar1 >> 5 != 7)) {
    puts("sync word error,will check ID3 tag");
    if ((*param_1 != 'I') || ((param_1[1] != 'D' || (param_1[2] != '3')))) {
      puts("not ID3v2 tag,not mp3 file");
      return 0;
    }
    uVar2 = ((byte)param_1[6] & 0x7f) << 0x15 | ((byte)param_1[7] & 0x7f) << 0xe |
            (byte)param_1[9] & 0x7f | ((byte)param_1[8] & 0x7f) << 7;
    if ((param_1[uVar2 + 10] != -1) || (bVar1 = param_1[uVar2 + 0xb], bVar1 >> 5 != 7)) {
      puts("sync word error,not mp3 file");
      return 0;
    }
  }
  if ((bVar1 & 7) >> 1 == 1) {
    return 1;
  }
  puts("layer error,not mp3 file");
  return 0;
}
