// 功能：实现 uuid_parse_range：解析输入并执行相应处理流程；调用 __ctype_b_loc、strtoul、FUN_00011ab4，操作全局量 LAB_00011b1c、LAB_00011b36，根据条件分支处理，包含循环遍历。
// 名称：uuid_parse_range
// 地址：0x11af4
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

undefined4 uuid_parse_range(char *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  ushort **ppuVar2;
  ulong uVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char local_34;
  char local_33;
  undefined1 local_32;
  ulong local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined1 auStack_26 [10];

  if (param_2 - (int)param_1 != 0x24) {
    return 0xffffffff;
  }
  uVar4 = 0;
  pcVar5 = param_1;
  while ((int)uVar4 < 0x18) {
    if ((int)((0x842100U >> (uVar4 & 0xff)) << 0x1f) < 0) {
      cVar1 = *pcVar5;
      uVar4 = uVar4 + 1;
      pcVar5 = pcVar5 + 1;
      if (cVar1 != '-') {
        return 0xffffffff;
      }
    }
    else {
LAB_00011b1c:
      ppuVar2 = __ctype_b_loc();
      cVar1 = *pcVar5;
      uVar4 = uVar4 + 1;
      pcVar5 = pcVar5 + 1;
      if (-1 < (int)((uint)(*ppuVar2)[cVar1] << 0x13)) {
        return 0xffffffff;
      }
      if (uVar4 == 0x25) {
LAB_00011b36:
        pcVar5 = param_1 + 0x1a;
        local_30 = strtoul(param_1,(char **)0x0,0x10);
        uVar3 = strtoul(param_1 + 9,(char **)0x0,0x10);
        local_2c = (undefined2)uVar3;
        uVar3 = strtoul(param_1 + 0xe,(char **)0x0,0x10);
        local_2a = (undefined2)uVar3;
        uVar3 = strtoul(param_1 + 0x13,(char **)0x0,0x10);
        local_32 = 0;
        local_28 = (undefined2)uVar3;
        puVar6 = auStack_26;
        do {
          local_34 = pcVar5[-2];
          local_33 = pcVar5[-1];
          pcVar5 = pcVar5 + 2;
          uVar3 = strtoul(&local_34,(char **)0x0,0x10);
          *puVar6 = (char)uVar3;
          puVar6 = puVar6 + 1;
        } while (param_1 + 0x26 != pcVar5);
        FUN_00011ab4(&local_30,param_3);
        return 0;
      }
    }
  }
  if (uVar4 == 0x24) {
    cVar1 = *pcVar5;
    if ((cVar1 != 0) && (ppuVar2 = __ctype_b_loc(), -1 < (int)((uint)(*ppuVar2)[cVar1] << 0x13))) {
      return 0xffffffff;
    }
    goto LAB_00011b36;
  }
  goto LAB_00011b1c;
}
