// 功能：实现 BTPhonebookParser_atDataParser：处理相关业务逻辑；调用 __android_log_print、FUN_0003d128、memset，使用字符串 "%s "，并访问全局量 DAT_0006ba54，按多分支选择处理路径。
// 名称：BTPhonebookParser_atDataParser
// 地址：0x3dd10
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* BTPhonebookParser_atDataParser(unsigned char*, PbvCardType_e, unsigned int, void*, unsigned char)
    */

undefined4
BTPhonebookParser_atDataParser
          (undefined4 param_1,int param_2,uint param_3,ushort *param_4,undefined1 param_5)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  ushort uVar6;
  undefined4 uVar7;
  void *__s;
  ushort *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  int local_2c [2];

  __android_log_print(3,0,"%s\n","BTPhonebookParser_atDataParser",param_5);
  local_2c[0] = 0;
  if (param_2 == 0) {
    uVar13 = (uint)DAT_0006ba54 * 10;
    if ((uint)DAT_0006ba54 * 10 <= (uint)param_4[3]) {
      return 1;
    }
    if (DAT_0006ba52 <= param_4[1]) {
      return 1;
    }
    if (_DAT_0006ba50 <= *param_4) {
      return 1;
    }
    __s = (void *)((uint)param_4[3] * 0x144 + *(int *)(param_4 + 4));
    puVar8 = param_4;
    param_4 = (ushort *)0x0;
  }
  else {
    if ((uint)DAT_0006ba55 <= (uint)(byte)*param_4) {
      return 1;
    }
    __s = (void *)((uint)(byte)*param_4 * 0x144 + *(int *)(param_4 + 2));
    uVar13 = (uint)DAT_0006ba55;
    puVar8 = (ushort *)0x0;
  }
  iVar3 = FUN_0003d128(param_1,"+CPBR:",local_2c);
  uVar11 = local_2c[0] + 6;
  pbVar9 = (byte *)(iVar3 + 6);
  memset(__s,0,0x144);
  uVar7 = 1;
  do {
    if (param_3 <= uVar11) {
      return 1;
    }
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(uVar7) {
    case 2:
      iVar3 = 0;
      do {
        pbVar10 = pbVar9 + 1;
        bVar5 = *pbVar9;
        if (bVar5 == 0x2c) break;
        iVar4 = iVar3;
        if (((byte)(bVar5 - 0x2b) < 0xf) &&
           ((int)((0x7fe5U >> (uint)(byte)(bVar5 - 0x2b)) << 0x1f) < 0)) {
          iVar4 = iVar3 + 1;
          if (iVar3 < 0x24) {
            *(byte *)((int)__s + iVar3 + 0x11c) = bVar5;
            iVar4 = iVar3 + 1;
          }
        }
        uVar11 = uVar11 + 1;
        iVar3 = iVar4;
        pbVar9 = pbVar10;
      } while (param_3 != uVar11);
      *(undefined1 *)((int)__s + 0x13f) = 0;
      if (param_2 == 0) {
        uVar1 = puVar8[3];
        uVar2 = *puVar8;
        uVar6 = puVar8[1] + 1;
        *puVar8 = uVar2 + 1;
        puVar8[3] = uVar1 + 1;
        puVar8[1] = uVar6;
        *(uint *)((int)__s + 0x140) = (uint)uVar6;
        if (uVar13 <= (ushort)(uVar1 + 1)) {
          return 1;
        }
        if ((uint)DAT_0006ba52 <= (uint)uVar6) {
          return 1;
        }
        if (_DAT_0006ba50 <= (ushort)(uVar2 + 1)) {
          return 1;
        }
      }
      else {
        bVar5 = (byte)*param_4 + 1;
        *(byte *)param_4 = bVar5;
        if (uVar13 < bVar5) {
          return 1;
        }
      }
      uVar7 = 3;
      break;
    case 3:
      do {
        pbVar10 = pbVar9 + 1;
        uVar12 = uVar11 + 1;
        if (*pbVar9 == 0x22) break;
        pbVar9 = pbVar10;
        uVar11 = uVar12;
      } while (uVar12 < param_3);
      uVar11 = uVar11 + 1;
      pbVar10 = pbVar9 + 1;
      do {
        pbVar9 = pbVar10;
        bVar14 = param_3 <= uVar11;
        uVar11 = uVar11 + 1;
        if (bVar14) break;
        if ((*pbVar9 & 0xef) == 0x2f) break;
        uVar12 = (uint)(byte)(*pbVar9 - 10);
        pbVar10 = pbVar9 + 1;
      } while ((0x18 < uVar12) || (-1 < (int)((0x1000009U >> uVar12) << 0x1f)));
      pbVar9 = pbVar9 + 1;
      if (param_2 == 0) {
        uVar7 = 4;
      }
      else {
        uVar7 = 5;
      }
      break;
    default:
      do {
        pbVar10 = pbVar9 + 1;
        uVar12 = uVar11 + 1;
        if (*pbVar9 == 0x2c) break;
        pbVar9 = pbVar10;
        uVar11 = uVar12;
      } while (uVar12 < param_3);
      uVar11 = uVar11 + 1;
      pbVar9 = pbVar9 + 1;
      uVar7 = 2;
    }
  } while( true );
}
