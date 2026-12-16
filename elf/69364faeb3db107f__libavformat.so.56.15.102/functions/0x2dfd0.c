// 功能：实现 avio_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x10000、0xffffffff，返回处理结果。
// 名称：avio_size
// 地址：0x2dfd0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

longlong avio_size(int param_1)

{
  code *pcVar1;
  longlong lVar2;

  if (param_1 == 0) {
    lVar2 = -0x16;
  }
  else {
    pcVar1 = *(code **)(param_1 + 0x20);
    if (pcVar1 == (code *)0x0) {
      lVar2 = -0x26;
    }
    else {
      lVar2 = (*pcVar1)(*(undefined4 *)(param_1 + 0x14),pcVar1,0,0,0x10000);
      if (lVar2 < 0) {
        lVar2 = (**(code **)(param_1 + 0x20))
                          (*(undefined4 *)(param_1 + 0x14),*(code **)(param_1 + 0x20),0xffffffff,
                           0xffffffff,2);
        if (-1 < lVar2) {
          (**(code **)(param_1 + 0x20))
                    (*(undefined4 *)(param_1 + 0x14),*(code **)(param_1 + 0x20),
                     *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),0);
          return lVar2 + 1;
        }
      }
    }
  }
  return lVar2;
}
