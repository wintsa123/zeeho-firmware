// 功能：实现 OBJ_create_objects：初始化、分配或创建对象并建立所需关联；调用 BIO_gets、__ctype_b_loc、OBJ_create，操作全局量 LAB_001c08f4，根据条件分支处理，包含循环遍历。
// 名称：OBJ_create_objects
// 地址：0x1c0838
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OBJ_create_objects(BIO *in)

{
  ushort uVar1;
  int iVar2;
  ushort **ppuVar3;
  ushort *puVar4;
  byte *sn;
  byte *pbVar5;
  uint uVar6;
  byte *ln;
  int iVar7;
  uint uVar8;
  byte abStack_219 [513];

  ln = (byte *)0x0;
  iVar7 = 0;
  do {
    iVar2 = BIO_gets(in,(char *)(abStack_219 + 1),0x200);
    if (iVar2 < 1) {
      return iVar7;
    }
    abStack_219[iVar2] = 0;
    ppuVar3 = __ctype_b_loc();
    uVar8 = (uint)abStack_219[1];
    puVar4 = *ppuVar3;
    if (-1 < (int)((uint)puVar4[uVar8] << 0x1c)) {
      return iVar7;
    }
    uVar6 = (puVar4[uVar8] & 0xfff) >> 0xb;
    if (uVar8 == 0x2e) {
      uVar6 = 1;
    }
    pbVar5 = abStack_219 + 1;
    if (uVar6 != 0) {
      pbVar5 = abStack_219 + 1;
      do {
        pbVar5 = pbVar5 + 1;
        uVar8 = (uint)*pbVar5;
        uVar6 = (puVar4[uVar8] & 0xfff) >> 0xb;
        if (uVar8 == 0x2e) {
          uVar6 = 1;
        }
      } while (uVar6 != 0);
    }
    sn = (byte *)0x0;
    if (uVar8 != 0) {
      uVar8 = (uint)pbVar5[1];
      sn = pbVar5 + 1;
      *pbVar5 = 0;
      uVar1 = puVar4[uVar8];
      while ((int)((uint)uVar1 << 0x12) < 0) {
        sn = sn + 1;
        uVar8 = (uint)*sn;
        uVar1 = puVar4[uVar8];
      }
      if (uVar8 != 0) {
        pbVar5 = sn;
LAB_001c08f4:
        if (pbVar5[1] == 0) {
          ln = (byte *)0x0;
        }
        else {
          if (-1 < (int)((uint)puVar4[pbVar5[1]] << 0x12)) break;
          uVar8 = (uint)pbVar5[2];
          ln = pbVar5 + 2;
          pbVar5[1] = 0;
          uVar1 = puVar4[uVar8];
          while ((int)((uint)uVar1 << 0x12) < 0) {
            ln = ln + 1;
            uVar8 = (uint)*ln;
            uVar1 = puVar4[uVar8];
          }
          if (uVar8 == 0) {
            ln = (byte *)0x0;
          }
        }
        goto joined_r0x001c08a4;
      }
      sn = (byte *)0x0;
    }
joined_r0x001c08a4:
    if (abStack_219[1] == 0) {
      return iVar7;
    }
    iVar2 = OBJ_create((char *)(abStack_219 + 1),(char *)sn,(char *)ln);
    if (iVar2 == 0) {
      return iVar7;
    }
    iVar7 = iVar7 + 1;
  } while( true );
  pbVar5 = pbVar5 + 1;
  goto LAB_001c08f4;
}
