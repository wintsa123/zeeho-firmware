// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00016aa0，使用常量 0xffffff，返回处理结果。
// 名称：FUN_000118ac
// 地址：0x118ac
// 组件：pngfix
// 反编译器：Ghidra 12.2

uint FUN_000118ac(uint param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(&DAT_00016aa0 +
                   ((*(uint *)(&DAT_00016aa0 + (~param_1 >> 0x18) * 4) ^ 0xffffff ^ param_1 >> 0x10)
                   & 0xff) * 4) ^
          (*(uint *)(&DAT_00016aa0 + (~param_1 >> 0x18) * 4) ^ 0xffffff) >> 8;
  uVar1 = *(uint *)(&DAT_00016aa0 + ((uVar1 ^ param_1 >> 8) & 0xff) * 4) ^ uVar1 >> 8;
  return *(uint *)(&DAT_00016aa0 + ((param_1 ^ uVar1) & 0xff) * 4) ^ uVar1 >> 8;
}
