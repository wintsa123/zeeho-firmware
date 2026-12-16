// 功能：CRC 按16字节展开查表计算：每轮处理四个字，用16次表项查表组合更新校验值，剩余部分交给后续分组函数。
// 名称：FUN_0055891e
// 地址：0x55891e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0055891e(uint *param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_44;
  int local_10;
  uint *local_c;

  local_44 = param_3;
  local_c = param_1;
  for (local_10 = param_2; 0xf < local_10; local_10 = local_10 + -0x10) {
    local_44 = *local_c ^ local_44;
    uVar3 = local_c[1];
    puVar2 = local_c + 3;
    uVar4 = local_c[2];
    local_c = local_c + 4;
    uVar5 = *puVar2;
    local_44 = *(uint *)(param_4 + ((uVar4 >> 0x18) + 0x400) * 4) ^
               *(uint *)(param_4 + ((uVar4 & 0xff) + 0x700) * 4) ^
               *(uint *)(param_4 + ((uVar4 >> 8 & 0xff) + 0x600) * 4) ^
               *(uint *)(param_4 + ((uVar4 >> 0x10 & 0xff) + 0x500) * 4) ^
               *(uint *)(param_4 + ((local_44 >> 0x18) + 0xc00) * 4) ^
               *(uint *)(param_4 + ((local_44 & 0xff) + 0xf00) * 4) ^
               *(uint *)(param_4 + ((local_44 >> 8 & 0xff) + 0xe00) * 4) ^
               *(uint *)(param_4 + ((local_44 >> 0x10 & 0xff) + 0xd00) * 4) ^
               *(uint *)(param_4 + ((uVar3 >> 0x18) + 0x800) * 4) ^
               *(uint *)(param_4 + ((uVar3 & 0xff) + 0xb00) * 4) ^
               *(uint *)(param_4 + ((uVar3 >> 8 & 0xff) + 0xa00) * 4) ^
               *(uint *)(param_4 + ((uVar3 >> 0x10 & 0xff) + 0x900) * 4) ^
               *(uint *)(param_4 + (uVar5 >> 0x18) * 4) ^
               *(uint *)(param_4 + ((uVar5 & 0xff) + 0x300) * 4) ^
               *(uint *)(param_4 + ((uVar5 >> 8 & 0xff) + 0x200) * 4) ^
               *(uint *)(param_4 + ((uVar5 >> 0x10 & 0xff) + 0x100) * 4);
  }
  uVar1 = FUN_0055879c((int)param_1 + (param_2 - local_10),local_10,local_44,param_4);
  return uVar1;
}
