// 功能：实现 rtl8733b_fill_txdesc_vcs：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1000、0x800、0xac8。
// 名称：rtl8733b_fill_txdesc_vcs
// 地址：0xb12b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_fill_txdesc_vcs(int param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;

  cVar1 = *(char *)(param_2 + 0x42);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      *(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) | 0x1000;
    }
    else if (cVar1 == '\x02') {
      *(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) | 0x800;
    }
    if (*(char *)(param_1 + 0xac8) == '\x03') {
      *(uint *)(param_3 + 0x14) = *(uint *)(param_3 + 0x14) | 0x1000;
    }
    uVar2 = *(uint *)(param_3 + 0x10);
    *(uint *)(param_3 + 0x10) = uVar2 & 0xe0ffffff | 0x8000000;
    if (0xe < *(byte *)(param_1 + 0x6c8)) {
      *(uint *)(param_3 + 0x10) = uVar2 & 0xe0fe1fff | 0x8008000;
      return;
    }
    *(uint *)(param_3 + 0x10) = uVar2 & 0xe0fe1fff | 0x8000000;
  }
  return;
}
