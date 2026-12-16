// 功能：实现 ether_line：处理相关业务逻辑；调用 coprocessor_movefromRt，操作全局量 LAB_41e157dc、LAB_41e15818，根据条件分支处理，包含循环遍历。
// 名称：ether_line
// 地址：0x41e156f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int ether_line(char *__line,ether_addr *__addr,char *__hostname)

{
  ushort uVar1;
  byte *pbVar2;
  char *pcVar3;
  u_int8_t uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar8 = *(int *)((undefined *)0x14 + iVar10);
  iVar9 = *(int *)((undefined *)0xc + iVar10);
  uVar6 = 0;
  do {
    uVar7 = (uint)*(byte *)(iVar9 + (uint)(byte)*__line * 4);
    uVar5 = uVar7 - 0x30;
    uVar11 = uVar5 & 0xff;
    bVar13 = 8 < uVar11;
    bVar12 = uVar11 == 9;
    if (9 < uVar11) {
      bVar13 = 4 < uVar7 - 0x61;
      bVar12 = uVar7 - 0x61 == 5;
    }
    if (bVar13 && !bVar12) {
      return -1;
    }
    if (9 < uVar5) {
      uVar5 = uVar7 - 0x57;
    }
    uVar4 = (u_int8_t)uVar5;
    uVar5 = (uint)*(byte *)(iVar9 + (uint)(byte)__line[1] * 4);
    if (uVar5 != 0x3a && uVar6 < 5) {
LAB_41e157dc:
      uVar11 = uVar5 - 0x30;
      uVar7 = uVar11 & 0xff;
      bVar13 = 8 < uVar7;
      bVar12 = uVar7 == 9;
      if (9 < uVar7) {
        bVar13 = 4 < uVar5 - 0x61;
        bVar12 = uVar5 - 0x61 == 5;
      }
      if (bVar13 && !bVar12) {
        return -1;
      }
      uVar7 = (uint)(byte)__line[2];
      if (9 < uVar11) {
        uVar11 = uVar5 - 0x57;
      }
      uVar4 = uVar4 * '\x10' + (char)uVar11;
      pbVar2 = (byte *)(__line + 2);
      if (uVar7 != 0x3a && uVar6 < 5) {
        return -1;
      }
LAB_41e15818:
      __line = (char *)pbVar2;
      __addr->ether_addr_octet[uVar6] = uVar4;
      if (uVar7 != 0) goto LAB_41e1577e;
    }
    else {
      pbVar2 = (byte *)(__line + 1);
      uVar7 = uVar5;
      if (uVar5 == 0 || uVar6 != 5) goto LAB_41e15818;
      if ((*(ushort *)(iVar8 + uVar5 * 2) & 0x2000) == 0) goto LAB_41e157dc;
      __addr->ether_addr_octet[5] = uVar4;
      __line = __line + 1;
LAB_41e1577e:
      __line = __line + 1;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 != 6);
  uVar6 = (uint)(byte)*__line;
  uVar1 = *(ushort *)(iVar8 + uVar6 * 2);
  while ((int)((uint)uVar1 << 0x12) < 0) {
    __line = __line + 1;
    uVar6 = (uint)(byte)*__line;
    uVar1 = *(ushort *)(iVar8 + uVar6 * 2);
  }
  if (uVar6 == 0 || uVar6 == 0x23) {
    return -1;
  }
  uVar6 = (uint)(byte)*__line;
  pcVar3 = __hostname;
  if (uVar6 != 0 && uVar6 != 0x23) {
    while (__hostname = pcVar3, -1 < (int)((uint)*(ushort *)(iVar8 + uVar6 * 2) << 0x12)) {
      __hostname = pcVar3 + 1;
      *pcVar3 = (char)uVar6;
      __line = __line + 1;
      uVar6 = (uint)(byte)*__line;
      if (uVar6 == 0 || uVar6 == 0x23) break;
      iVar8 = *(int *)((undefined *)0x14 + iVar10);
      pcVar3 = __hostname;
    }
  }
  *__hostname = '\0';
  return 0;
}
