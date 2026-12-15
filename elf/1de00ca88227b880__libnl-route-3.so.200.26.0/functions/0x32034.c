// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、fprintf、nla_parse_nested、FUN_00031ff8、nla_get_u32，使用字符串 "DBG<3>%20s:%-4u %s: Parsing Geneve link info "，并访问全局量 DAT_00071408，根据条件分支处理。
// 名称：FUN_00032034
// 地址：0x32034
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00032034(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 auStack_48 [4];
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  if (2 < nl_debug) {
    piVar5 = __errno_location();
    iVar3 = *piVar5;
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Parsing Geneve link info\n","lib/route/link/geneve.c",0x62,
            "geneve_parse");
    *piVar5 = iVar3;
  }
  iVar3 = nla_parse_nested(auStack_48,0xb,param_2,&DAT_00071408);
  if ((-1 < iVar3) && (iVar3 = FUN_00031ff8(param_1), -1 < iVar3)) {
    puVar6 = *(undefined4 **)(param_1 + 0x37c);
    if (local_44 != 0) {
      uVar4 = nla_get_u32();
      puVar6[10] = puVar6[10] | 1;
      *puVar6 = uVar4;
    }
    if (local_40 != 0) {
      nla_memcpy(puVar6 + 1);
      puVar6[10] = puVar6[10] & 0xfffffffb | 2;
    }
    if (local_2c != 0) {
      nla_memcpy(puVar6 + 2,local_2c,0x10);
      puVar6[10] = puVar6[10] & 0xfffffffd | 4;
    }
    if (local_3c != 0) {
      uVar1 = nla_get_u8();
      puVar6[10] = puVar6[10] | 8;
      *(undefined1 *)(puVar6 + 6) = uVar1;
    }
    if (local_38 != 0) {
      uVar1 = nla_get_u8();
      puVar6[10] = puVar6[10] | 0x10;
      *(undefined1 *)((int)puVar6 + 0x19) = uVar1;
    }
    if (local_1c != 0) {
      uVar4 = nla_get_u32();
      puVar6[10] = puVar6[10] | 0x20;
      puVar6[7] = uVar4;
    }
    if (local_34 != 0) {
      uVar2 = nla_get_u16();
      puVar6[10] = puVar6[10] | 0x40;
      *(undefined2 *)(puVar6 + 8) = uVar2;
    }
    if (local_30 != 0) {
      *(byte *)((int)puVar6 + 0x22) = *(byte *)((int)puVar6 + 0x22) | 1;
    }
    if (local_28 != 0) {
      uVar1 = nla_get_u8();
      puVar6[10] = puVar6[10] | 0x100;
      *(undefined1 *)((int)puVar6 + 0x23) = uVar1;
    }
    if (local_24 != 0) {
      uVar1 = nla_get_u8();
      puVar6[10] = puVar6[10] | 0x200;
      *(undefined1 *)(puVar6 + 9) = uVar1;
    }
    if (local_20 != 0) {
      uVar1 = nla_get_u8();
      puVar6[10] = puVar6[10] | 0x400;
      *(undefined1 *)((int)puVar6 + 0x25) = uVar1;
    }
  }
  return iVar3;
}
