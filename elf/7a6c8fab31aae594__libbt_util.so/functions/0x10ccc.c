// 功能：实现 uuid_to_string：处理相关业务逻辑；调用 sprintf，使用字符串 "%.8x-%.4x-%.4x-%.4x-%.8x%.4x"，读写参数对象字段。
// 名称：uuid_to_string
// 地址：0x10ccc
// 组件：libbt_util.so
// 反编译器：Ghidra 12.2

void uuid_to_string(uint *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_1;
  uVar2 = *(uint *)((int)param_1 + 10);
  sprintf(param_2,"%.8x-%.4x-%.4x-%.4x-%.8x%.4x",
          uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18,
          ((ushort)param_1[1] & 0xff) << 8 | (uint)(ushort)((ushort)param_1[1] >> 8),
          (*(ushort *)((int)param_1 + 6) & 0xff) << 8 | (uint)(*(ushort *)((int)param_1 + 6) >> 8),
          ((ushort)param_1[2] & 0xff) << 8 | (uint)(ushort)((ushort)param_1[2] >> 8),
          uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18,
          (*(ushort *)((int)param_1 + 0xe) & 0xff) << 8 |
          (uint)(*(ushort *)((int)param_1 + 0xe) >> 8));
  return;
}
