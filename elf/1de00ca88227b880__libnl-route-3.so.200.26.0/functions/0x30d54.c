// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、fprintf、nla_parse_nested、FUN_00030d24、nla_get_u32，使用字符串 "DBG<3>%20s:%-4u %s: Parsing CAN link info "，并访问全局量 DAT_00071340，根据条件分支处理。
// 名称：FUN_00030d54
// 地址：0x30d54
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00030d54(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 auStack_58 [4];
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;

  if (2 < nl_debug) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Parsing CAN link info\n","lib/route/link/can.c",0x60,
            "can_parse");
    *piVar3 = iVar1;
  }
  iVar1 = nla_parse_nested(auStack_58,0xf,param_2,&DAT_00071340);
  if ((-1 < iVar1) && (iVar1 = FUN_00030d24(param_1), -1 < iVar1)) {
    puVar4 = *(undefined4 **)(param_1 + 0x37c);
    if (local_48 != 0) {
      uVar2 = nla_get_u32();
      puVar4[0x1b] = puVar4[0x1b] | 8;
      *puVar4 = uVar2;
    }
    if (local_3c != 0) {
      uVar2 = nla_get_u32();
      puVar4[0x1b] = puVar4[0x1b] | 0x40;
      puVar4[1] = uVar2;
    }
    if (local_40 != 0) {
      uVar2 = nla_get_u32();
      puVar4[0x1b] = puVar4[0x1b] | 0x20;
      puVar4[2] = uVar2;
    }
    if (local_44 != 0) {
      nla_memcpy(puVar4 + 3,local_44,8);
      puVar4[0x1b] = puVar4[0x1b] | 0x10;
    }
    if (local_54 != 0) {
      nla_memcpy(puVar4 + 5,local_54,0x20);
      puVar4[0x1b] = puVar4[0x1b] | 1;
    }
    if (local_50 != 0) {
      nla_memcpy(puVar4 + 0xd,local_50,0x30);
      puVar4[0x1b] = puVar4[0x1b] | 2;
    }
    if (local_4c != 0) {
      nla_memcpy(puVar4 + 0x19,local_4c,4);
      puVar4[0x1b] = puVar4[0x1b] | 4;
    }
    iVar1 = 0;
    if (local_38 != 0) {
      nla_memcpy(puVar4 + 0x1a,local_38,4);
      iVar1 = 0;
      puVar4[0x1b] = puVar4[0x1b] | 0x80;
    }
  }
  return iVar1;
}
