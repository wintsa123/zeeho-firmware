// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、fprintf、nla_parse_nested、FUN_00033d2c、nla_get_u32，使用字符串 "DBG<3>%20s:%-4u %s: Parsing IP6_TNL link info…"，并访问全局量 DAT_00071594，根据条件分支处理。
// 名称：FUN_00033d6c
// 地址：0x33d6c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00033d6c(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 auStack_6c [4];
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;

  if (2 < nl_debug) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Parsing IP6_TNL link info\n","lib/route/link/ip6tnl.c",0x60,
            "ip6_tnl_parse");
    *piVar4 = iVar2;
  }
  iVar2 = nla_parse_nested(auStack_6c,0x14,param_2,&DAT_00071594);
  if ((-1 < iVar2) && (iVar2 = FUN_00033d2c(param_1), -1 < iVar2)) {
    puVar5 = *(undefined1 **)(param_1 + 0x37c);
    if (local_68 != 0) {
      uVar3 = nla_get_u32();
      *(uint *)(puVar5 + 0x30) = *(uint *)(puVar5 + 0x30) | 1;
      *(undefined4 *)(puVar5 + 8) = uVar3;
    }
    if (local_64 != 0) {
      nla_memcpy(puVar5 + 0x10);
      *(uint *)(puVar5 + 0x30) = *(uint *)(puVar5 + 0x30) | 2;
    }
    if (local_60 != 0) {
      nla_memcpy(puVar5 + 0x20,local_60,0x10);
      *(uint *)(puVar5 + 0x30) = *(uint *)(puVar5 + 0x30) | 4;
    }
    if (local_5c != 0) {
      uVar1 = nla_get_u8();
      *(uint *)(puVar5 + 0x30) = *(uint *)(puVar5 + 0x30) | 8;
      *puVar5 = uVar1;
    }
    if (local_58 != 0) {
      uVar1 = nla_get_u8();
      *(uint *)(puVar5 + 0x30) = *(uint *)(puVar5 + 0x30) | 0x10;
      puVar5[1] = uVar1;
    }
    if (local_54 != 0) {
      uVar1 = nla_get_u8();
      *(uint *)(puVar5 + 0x30) = *(uint *)(puVar5 + 0x30) | 0x20;
      puVar5[2] = uVar1;
    }
    if (local_4c != 0) {
      uVar3 = nla_get_u32();
      *(uint *)(puVar5 + 0x30) = *(uint *)(puVar5 + 0x30) | 0x40;
      *(undefined4 *)(puVar5 + 4) = uVar3;
    }
    if (local_50 != 0) {
      uVar3 = nla_get_u32();
      *(uint *)(puVar5 + 0x30) = *(uint *)(puVar5 + 0x30) | 0x100;
      *(undefined4 *)(puVar5 + 0xc) = uVar3;
    }
    iVar2 = 0;
    if (local_48 != 0) {
      uVar1 = nla_get_u8();
      *(uint *)(puVar5 + 0x30) = *(uint *)(puVar5 + 0x30) | 0x80;
      iVar2 = 0;
      puVar5[3] = uVar1;
    }
  }
  return iVar2;
}
