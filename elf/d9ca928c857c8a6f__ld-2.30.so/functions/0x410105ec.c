// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41010c18、FUN_4100bef4，使用字符串 "AT_??? (0x%s): 0x%s "，并访问全局量 LAB_41010652，根据条件分支处理。
// 名称：FUN_410105ec
// 地址：0x410105ec
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_410105ec(void)

{
  uint *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  undefined1 local_6c [67];
  undefined1 local_29 [5];

  local_29[0] = 0;
  uVar5 = *_DAT_41028948;
  puVar1 = _DAT_41028948;
  do {
    while( true ) {
      if (uVar5 == 0) {
        return;
      }
      if (1 < uVar5) break;
LAB_41010652:
      puVar1 = puVar1 + 2;
      uVar5 = *puVar1;
    }
    uVar6 = uVar5 - 2;
    if (0x2d < uVar6) {
LAB_41010620:
      local_6c[0] = 0;
      uVar3 = FUN_41010c18(puVar1[1],0,local_6c,0x10,0);
      uVar4 = FUN_41010c18(*puVar1,0,local_29,0x10,0);
      FUN_4100bef4(1,"AT_??? (0x%s): 0x%s\n",uVar4,uVar3);
      goto LAB_41010652;
    }
    cVar2 = (&DAT_41014586)[uVar6 * 0x18];
    if (cVar2 == '\x04') goto LAB_41010652;
    uVar7 = puVar1[1];
    if (uVar5 == 0x10) {
      uVar5 = 0;
      FUN_4100bef4(1,"AT_HWCAP:       ");
      puVar8 = &DAT_4102894c;
      do {
        uVar6 = uVar5 & 0xff;
        uVar5 = uVar5 + 1;
        if ((1 << uVar6 & uVar7) != 0) {
          FUN_4100bef4(1,&DAT_410174e8,puVar8);
        }
        puVar8 = puVar8 + 10;
      } while (uVar5 != 0x16);
    }
    else {
      if (uVar5 != 0x1a) {
        if (cVar2 == '\0') goto LAB_41010620;
        if (cVar2 == '\x01') {
          uVar7 = FUN_41010c18(uVar7,0,local_29,10,0);
        }
        else if (cVar2 == '\x02') {
          uVar7 = FUN_41010c18(uVar7,0,local_29,0x10,0);
        }
        FUN_4100bef4(1,"AT_%s%s\n",&UNK_41014570 + uVar6 * 0x18,uVar7);
        goto LAB_41010652;
      }
      uVar5 = 0;
      FUN_4100bef4(1,"AT_HWCAP2:      ");
      do {
        if ((1 << (uVar5 & 0xff) & uVar7) != 0) {
          FUN_4100bef4(1,&DAT_410174e8,&DAT_41028a28 + uVar5 * 10);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != 5);
    }
    FUN_4100bef4(1,"\n");
    uVar5 = puVar1[2];
    puVar1 = puVar1 + 2;
  } while( true );
}
