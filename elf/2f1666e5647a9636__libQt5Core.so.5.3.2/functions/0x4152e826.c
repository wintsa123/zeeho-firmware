// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41650e0c、LAB_4152e896，按多分支选择处理路径，读写参数对象字段，使用常量 0x7fffffff、0xfc00、0xd800。
// 名称：FUN_4152e826
// 地址：0x4152e826
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

ushort * FUN_4152e826(int *param_1,ushort *param_2)

{
  uint uVar1;

  uVar1 = (uint)*param_2;
  if (uVar1 < 0x62) {
    if (0x54 < uVar1) {
      uVar1 = (byte)(&DAT_41650e0c)[uVar1] + 0x7fffffff;
      goto LAB_4152e896;
    }
    if (0x1c < uVar1) {
      param_2 = param_2 + (byte)(&DAT_41650e0c)[uVar1];
      if (*param_1 == 0) {
        return param_2;
      }
      if ((param_2[-1] & 0xfc00) == 0xd800) {
        return param_2 + 1;
      }
      return param_2;
    }
    if (uVar1 < 0xf) {
      if (uVar1 == 0xe) {
        if (*param_1 == 0) {
          return param_2 + 1;
        }
        return (ushort *)0x0;
      }
      if (uVar1 == 0) {
        return (ushort *)0x0;
      }
    }
  }
  else {
    if (0xa1 < uVar1) {
      return (ushort *)0x0;
    }
    if (0x94 < uVar1) {
      switch(uVar1) {
      case 0x96:
      case 0x98:
      case 0x9a:
      case 0x9c:
      case 0x9d:
      case 0x9e:
      case 0x9f:
      case 0xa0:
      case 0xa1:
        goto switchD_4152e84e_caseD_96;
      default:
        uVar1 = param_2[1] + 3;
        goto LAB_4152e896;
      }
    }
    if (uVar1 == 0x70) {
      uVar1 = (uint)param_2[1];
      goto LAB_4152e896;
    }
  }
switchD_4152e84e_caseD_96:
  uVar1 = (uint)(byte)(&DAT_41650e0c)[uVar1];
LAB_4152e896:
  return param_2 + uVar1;
}
