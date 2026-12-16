// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlGetDocEntity、FUN_000554e8、xmlHashLookup，使用字符串 "ENTITIES attribute %s reference an unknown en…"，并访问全局量 LAB_00055e98，根据条件分支处理。
// 名称：FUN_00055dc0
// 地址：0x55dc0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
FUN_00055dc0(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  bool bVar8;

  if (param_4 == 6) {
    pbVar3 = (byte *)xmlStrdup(param_5);
    if (pbVar3 == (byte *)0x0) {
      return 0;
    }
    bVar2 = *pbVar3;
    uVar7 = 1;
    if (bVar2 != 0) {
      uVar7 = 1;
      pbVar1 = pbVar3;
      pbVar6 = pbVar3;
joined_r0x00055e1c:
      do {
        do {
          if (bVar2 != 0) {
            bVar8 = 0x1f < bVar2;
            if (bVar2 != 0x20) {
              bVar8 = bVar2 != 9;
            }
            if ((bVar8 && (bVar2 != 0x20 && bVar2 != 10)) && (bVar2 != 0xd)) {
              bVar2 = pbVar1[1];
              pbVar1 = pbVar1 + 1;
              goto joined_r0x00055e1c;
            }
          }
          *pbVar1 = 0;
          iVar4 = xmlGetDocEntity(param_2,pbVar6);
          if (iVar4 == 0) {
            FUN_000554e8(param_1,param_2,0x217,
                         "ENTITIES attribute %s reference an unknown entity \"%s\"\n",param_3,pbVar6
                         ,0);
            uVar7 = 0;
          }
          else if (*(int *)(iVar4 + 0x30) != 3) {
            uVar7 = 0;
            FUN_000554e8(param_1,param_2,0x1ff,
                         "ENTITIES attribute %s reference an entity \"%s\" of wrong type\n",param_3,
                         pbVar6,0);
          }
          if (bVar2 == 0) goto LAB_00055e98;
          *pbVar1 = bVar2;
          uVar5 = (uint)(byte)(bVar2 - 9);
          pbVar6 = pbVar1;
        } while (0x17 < uVar5);
        do {
          pbVar6 = pbVar1;
          if (-1 < (int)((0x800013U >> uVar5) << 0x1f)) goto joined_r0x00055e1c;
          pbVar1 = pbVar1 + 1;
          bVar2 = *pbVar1;
          uVar5 = (uint)(byte)(bVar2 - 9);
        } while (uVar5 < 0x18);
        pbVar6 = pbVar1;
      } while (bVar2 != 0);
    }
LAB_00055e98:
    (*xmlFree)(pbVar3);
    return uVar7;
  }
  if (param_4 == 10) {
    if ((((*(int *)(param_2 + 0x2c) == 0) ||
         (iVar4 = *(int *)(*(int *)(param_2 + 0x2c) + 0x24), iVar4 == 0)) ||
        (iVar4 = xmlHashLookup(iVar4,param_5), iVar4 == 0)) &&
       (((*(int *)(param_2 + 0x30) == 0 ||
         (iVar4 = *(int *)(*(int *)(param_2 + 0x30) + 0x24), iVar4 == 0)) ||
        (iVar4 = xmlHashLookup(iVar4,param_5), iVar4 == 0)))) {
      FUN_000554e8(param_1,param_2,0x219,
                   "NOTATION attribute %s reference an unknown notation \"%s\"\n",param_3,param_5,0)
      ;
      return 0;
    }
  }
  else if (param_4 == 5) {
    iVar4 = xmlGetDocEntity(param_2,param_5);
    if (iVar4 == 0) {
      if (*(int *)(param_2 + 0x28) != 1) {
LAB_00055f32:
        FUN_000554e8(param_1,param_2,0x217,
                     "ENTITY attribute %s reference an unknown entity \"%s\"\n",param_3,param_5,0);
        return 0;
      }
      *(undefined4 *)(param_2 + 0x28) = 0;
      iVar4 = xmlGetDocEntity(param_2,param_5);
      if (iVar4 == 0) goto LAB_00055f32;
    }
    if (*(int *)(iVar4 + 0x30) != 3) {
      FUN_000554e8(param_1,param_2,0x1ff,
                   "ENTITY attribute %s reference an entity \"%s\" of wrong type\n",param_3,param_5,
                   0);
      return 0;
    }
  }
  return 1;
}
