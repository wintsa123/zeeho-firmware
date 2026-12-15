// 功能：实现 dfb_gfxcard_reserve_memory：处理相关业务逻辑；调用 direct_messages_warn、__aeabi_uidivmod、memory，使用字符串 "dfb_gfxcard_reserve_memory"，并访问全局量 LAB_0004e51c，根据条件分支处理。
// 名称：dfb_gfxcard_reserve_memory
// 地址：0x4e4f8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_gfxcard_reserve_memory(int param_1,uint param_2)

{
  int extraout_r1;
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  if (*(int *)(iVar3 + 0x198) == 0) {
    if (*direct_config << 0x1d < 0) {
      uVar1 = *(uint *)(iVar3 + 4);
      if (uVar1 < param_2) {
        return -1;
      }
      goto LAB_0004e51c;
    }
    direct_messages_warn
              ("dfb_gfxcard_reserve_memory","gfxcard.c",0xf4e,"no alignment specified yet?");
  }
  else {
    iVar2 = (param_2 - 1) + *(int *)(iVar3 + 0x198);
    __aeabi_uidivmod(iVar2);
    param_2 = iVar2 - extraout_r1;
  }
  uVar1 = *(uint *)(iVar3 + 4);
  if (uVar1 < param_2) {
    if (-1 < *direct_config << 0x1d) {
      direct_messages_warn
                ("dfb_gfxcard_reserve_memory","gfxcard.c",0xf51,"not enough video memory (%u < %u)",
                 uVar1,param_2);
    }
    return -1;
  }
LAB_0004e51c:
  *(uint *)(iVar3 + 4) = uVar1 - param_2;
  return uVar1 - param_2;
}
