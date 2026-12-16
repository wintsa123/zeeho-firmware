// 功能：实现 xmlURIEscapeStr：处理相关业务逻辑；调用 xmlStrdup、xmlStrlen、FUN_00052fc4、FUN_00053000、xmlStrchr，使用字符串 "escaping URI value "，并访问全局量 LAB_000546ca，根据条件分支处理。
// 名称：xmlURIEscapeStr
// 地址：0x54638
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined1 * xmlURIEscapeStr(byte *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  int local_2c [2];

  if (param_1 != (byte *)0x0) {
    if (*param_1 == 0) {
      puVar1 = (undefined1 *)xmlStrdup();
      return puVar1;
    }
    local_2c[0] = xmlStrlen();
    if (0 < local_2c[0]) {
      local_2c[0] = local_2c[0] + 0x14;
      puVar1 = (undefined1 *)(*xmlMallocAtomic)();
      if (puVar1 == (undefined1 *)0x0) {
        FUN_00052fc4("escaping URI value\n");
      }
      else {
        puVar3 = puVar1;
        if (*param_1 != 0) {
          iVar9 = 0;
          do {
            pbVar8 = param_1 + 1;
            puVar3 = puVar1;
            if ((local_2c[0] - iVar9 < 4) &&
               (puVar3 = (undefined1 *)FUN_00053000(puVar1,local_2c), puVar3 == (undefined1 *)0x0))
            {
              FUN_00052fc4("escaping URI value\n");
              (*xmlFree)(puVar1);
              return (undefined1 *)0x0;
            }
            bVar4 = *param_1;
            uVar6 = (uint)bVar4;
            if (uVar6 - 0x40 < 0x1b) {
LAB_000546ca:
              puVar3[iVar9] = bVar4;
            }
            else {
              uVar7 = uVar6 - 0x5f & 0xff;
              if (0x1f < uVar7) {
                uVar7 = uVar6 - 0x21 & 0xff;
                if (0x18 < uVar7) goto LAB_000546b4;
                if ((int)((0x1ffb3c1U >> uVar7) << 0x1f) < 0) goto LAB_000546ca;
                iVar2 = xmlStrchr(param_2);
                if (iVar2 == 0) {
                  puVar3[iVar9] = 0x25;
                  goto LAB_00054722;
                }
LAB_000546c6:
                bVar4 = *param_1;
                goto LAB_000546ca;
              }
              if ((int)((0x8ffffffdU >> uVar7) << 0x1f) < 0) goto LAB_000546ca;
LAB_000546b4:
              iVar2 = xmlStrchr(param_2);
              if (iVar2 != 0) goto LAB_000546c6;
              puVar3[iVar9] = 0x25;
              if (uVar6 < 0xa0) {
LAB_00054722:
                puVar3[iVar9 + 1] = (bVar4 >> 4) + 0x30;
              }
              else {
                puVar3[iVar9 + 1] = (bVar4 >> 4) + 0x37;
              }
              iVar9 = iVar9 + 2;
              cVar5 = (char)(uVar6 & 0xf);
              if ((uVar6 & 0xf) < 10) {
                cVar5 = cVar5 + '0';
              }
              else {
                cVar5 = cVar5 + '7';
              }
              puVar3[iVar9] = cVar5;
            }
            iVar9 = iVar9 + 1;
            puVar1 = puVar3;
            param_1 = pbVar8;
          } while (*pbVar8 != 0);
          puVar1 = puVar3 + iVar9;
        }
        *puVar1 = 0;
        puVar1 = puVar3;
      }
      return puVar1;
    }
  }
  return (undefined1 *)0x0;
}
