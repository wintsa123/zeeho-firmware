// 功能：QCA6125 补丁 0x42102，读取 +0xf8、+0x26c 及第三参数进行换算，组装编号 0x8016 的 16 字节报告。
// 名称：FUN_00107782
// 地址：0x107782
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x42102 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00107782(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int extraout_r1;
  uint extraout_r1_00;

  (*(code *)*_DAT_00042300)
            (*(undefined4 *)(param_1 + 0xf8),(*(ushort *)(param_1 + 0x26c) & 0x7fff) << 1);
  uVar2 = FUN_001173a6(param_1,param_3);
  func_0x00055404(uVar2 >> 2,param_2);
  puVar1 = _DAT_00042308;
  *_DAT_00042308 = param_3;
  puVar1[2] = param_4;
  puVar1[1] = param_2 - extraout_r1;
  func_0x00055404((param_4 + param_2) - (param_2 - extraout_r1),param_2);
  puVar1[3] = extraout_r1_00;
  (*(code *)*_DAT_00042310)(_DAT_00042318,1,0,puVar1,0x10,_DAT_00042314,0);
  return extraout_r1_00 & 0xffff;
}
