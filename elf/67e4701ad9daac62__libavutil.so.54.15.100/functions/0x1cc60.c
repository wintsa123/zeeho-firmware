// 功能：实现 av_crc：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x400、0xfffffffc。
// 名称：av_crc
// 地址：0x1cc60
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_crc(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_4 + param_3;
  if (*(int *)(param_1 + 0x400) == 0) {
    bVar1 = param_3 < uVar2 && (param_3 & 3) != 0;
    while (bVar1) {
      param_3 = param_3 + 1;
      bVar1 = param_3 < uVar2 && (param_3 & 3) != 0;
    }
    if (param_3 < uVar2 - 3) {
      uVar3 = param_3;
      do {
        uVar3 = uVar3 + 4;
      } while (uVar3 < uVar2 - 3);
      param_3 = param_3 + ((uVar2 - 4) - param_3 & 0xfffffffc) + 4;
    }
  }
  if (param_3 < uVar2) {
    do {
      param_3 = param_3 + 1;
    } while (uVar2 != param_3);
  }
  return;
}
