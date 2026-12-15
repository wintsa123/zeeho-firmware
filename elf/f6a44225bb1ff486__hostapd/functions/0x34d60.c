// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00034d8e，根据条件分支处理，读写参数对象字段，使用常量 0x300、0x200、0x100。
// 名称：FUN_00034d60
// 地址：0x34d60
// 组件：hostapd
// 反编译器：Ghidra 12.2

ushort * FUN_00034d60(ushort *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  if (0xf < param_2) {
    uVar2 = (uint)*param_1;
    uVar1 = (uVar2 & 0xf) >> 2;
    if (uVar1 == 1) {
      if ((uVar2 & 0xff) >> 4 == 10) {
LAB_00034d8e:
        return param_1 + 2;
      }
    }
    else if (uVar1 == 2) {
      if (0x17 < param_2) {
        if ((uVar2 & 0x300) == 0x200) {
          return param_1 + 5;
        }
        if ((*param_1 & 0x100) == 0) {
          return (ushort *)(uVar2 & 0x100);
        }
        goto LAB_00034d8e;
      }
    }
    else if (uVar1 == 0) {
      return param_1 + 8;
    }
  }
  return (ushort *)0x0;
}
