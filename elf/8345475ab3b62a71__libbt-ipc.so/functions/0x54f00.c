// 功能：在 TLV 配置缓冲中查找指定标签：返回1并输出值长度/偏移，未找到0。
// 名称：config_read_tag
// 地址：0x54f00
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 config_read_tag(int param_1,uint param_2,char *param_3)

{
  uint uVar1;
  uint uVar2;

  if (param_1 == 0 || param_3 == (char *)0x0) {
    return 0;
  }
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      uVar1 = (uint)*(byte *)(param_1 + uVar2);
      if (uVar1 == 0) {
        return 0;
      }
      if (param_2 - uVar2 < uVar1) {
        return 0;
      }
      if (param_2 <= uVar2 + 1) {
        return 0;
      }
      if (*param_3 == *(char *)(param_1 + uVar2 + 1)) {
        param_3[1] = *(byte *)(param_1 + uVar2) - 1;
        param_3[2] = (char)uVar2 + '\x02';
        return 1;
      }
      uVar2 = uVar2 + uVar1 + 1;
    } while (uVar2 < param_2);
  }
  return 0;
}
