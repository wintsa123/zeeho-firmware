// 功能：实现 WebRtcSpl_32khzTo22khzIntToInt：处理相关业务逻辑；调用 FUN_000286d0，操作全局量 DAT_00044c60、DAT_00044c72，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_32khzTo22khzIntToInt
// 地址：0x28b10
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_32khzTo22khzIntToInt(int param_1,int *param_2,int param_3)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    *param_2 = *(int *)(param_1 + 0xc) * 0x8000 + 0x4000;
    FUN_000286d0(param_1,param_1 + 0x58,&DAT_00044c60,param_2 + 1,param_2 + 10);
    FUN_000286d0(param_1 + 8,param_1 + 0x50,&DAT_00044c72,param_2 + 2,param_2 + 9);
    FUN_000286d0(param_1 + 0xc,param_1 + 0x4c,&DAT_00044c84,param_2 + 3,param_2 + 8);
    FUN_000286d0(param_1 + 0x14,param_1 + 0x44,&DAT_00044c96,param_2 + 4,param_2 + 7);
    FUN_000286d0(param_1 + 0x18,param_1 + 0x40,&DAT_00044ca8,param_2 + 5,param_2 + 6);
    param_1 = param_1 + 0x40;
    param_2 = param_2 + 0xb;
  }
  return;
}
