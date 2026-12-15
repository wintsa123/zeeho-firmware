// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152e43c、FUN_4152e826、FUN_41530a3a，操作全局量 LAB_41530d56、LAB_41530c82，根据条件分支处理，包含循环遍历。
// 名称：FUN_41530c24
// 地址：0x41530c24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41530c24(undefined4 *param_1,ushort *param_2,ushort *param_3,uint param_4,int param_5)

{
  ushort *puVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  ushort *local_30;

  uVar5 = *param_1;
  iVar4 = ~param_4 << 2;
  local_30 = param_3;
  if (param_3 == (ushort *)0x0) {
    uVar9 = FUN_4152e43c(param_2);
    local_30 = (ushort *)((int)uVar9 + -4);
    if ((param_5 != 0) ||
       ((sVar2 = *(short *)((ulonglong)uVar9 >> 0x20), sVar2 != 0x86 && (sVar2 != 0x8b)))) {
      param_2 = (ushort *)FUN_4152e826(param_1 + 0x41,param_2);
    }
  }
  bVar6 = false;
  iVar8 = param_5;
LAB_41530d56:
  do {
    while( true ) {
      if (local_30 <= param_2) {
        FUN_41530a3a(uVar5,6,0x102,iVar4,0x200,0);
        return;
      }
      uVar3 = (uint)*param_2;
      if (uVar3 < 0x9c) break;
LAB_41530c82:
      param_2 = (ushort *)FUN_4152e826(param_1 + 0x41,param_2);
    }
    if (uVar3 < 0x85) {
      if (uVar3 == 3) {
        if (param_5 == 0) {
          FUN_41530a3a(uVar5,6,1,0,0x10b,param_1[7]);
          FUN_41530a3a(uVar5,6,0x102,iVar4,0x200,-param_1[7]);
          FUN_41530a3a(uVar5,6,0x102,iVar4 + 4,1,0);
          iVar4 = iVar4 + 8;
        }
        param_2 = param_2 + 1;
        param_5 = 1;
      }
      else {
        if (uVar3 != 0x75) goto LAB_41530c82;
        if ((param_1[0x14] != 0) && (param_5 == 0)) {
          FUN_41530a3a(uVar5,6,1,0,0x10b,param_1[7]);
          FUN_41530a3a(uVar5,6,0x102,iVar4,0x200,-param_1[7]);
          FUN_41530a3a(uVar5,6,0x102,iVar4 + 4,1,0);
          iVar4 = iVar4 + 8;
          param_5 = 1;
        }
        if ((param_1[0xd] != 0) && (iVar8 == 0)) {
          FUN_41530a3a(uVar5,6,1,0,0x10b,param_1[0xd]);
          FUN_41530a3a(uVar5,6,0x102,iVar4,0x200,-param_1[0xd]);
          FUN_41530a3a(uVar5,6,0x102,iVar4 + 4,1,0);
          iVar4 = iVar4 + 8;
          iVar8 = 1;
        }
        if ((param_1[0xf] != 0) && (!bVar6)) {
          FUN_41530a3a(uVar5,6,1,0,0x10b,param_1[0xf]);
          FUN_41530a3a(uVar5,6,0x102,iVar4,0x200,-param_1[0xf]);
          FUN_41530a3a(uVar5,6,0x102,iVar4 + 4,1,0);
          iVar4 = iVar4 + 8;
          bVar6 = true;
        }
        param_2 = param_2 + 2;
      }
      goto LAB_41530d56;
    }
    uVar3 = 1 << (uVar3 - 0x85 & 0xff);
    if ((uVar3 & 99) == 0) {
      if ((uVar3 & 0x450000) == 0) goto LAB_41530c82;
      if (iVar8 == 0) {
        FUN_41530a3a(uVar5,6,1,0,0x10b,param_1[0xd]);
        FUN_41530a3a(uVar5,6,0x102,iVar4,0x200,-param_1[0xd]);
        FUN_41530a3a(uVar5,6,0x102,iVar4 + 4,1,0);
        iVar4 = iVar4 + 8;
      }
      iVar8 = 1;
      param_2 = param_2 + param_2[1] + 3;
    }
    else {
      iVar7 = iVar4;
      if ((param_1[0xf] != 0) && (!bVar6)) {
        iVar7 = iVar4 + 8;
        FUN_41530a3a(uVar5,6,1,0,0x10b,param_1[0xf]);
        FUN_41530a3a(uVar5,6,0x102,iVar4,0x200,-param_1[0xf]);
        FUN_41530a3a(uVar5,6,0x102,iVar4 + 4,1,0);
        bVar6 = true;
      }
      puVar1 = param_2 + 2;
      param_2 = param_2 + 3;
      iVar4 = (uint)*puVar1 * 8;
      FUN_41530a3a(uVar5,6,0x102,iVar7,0x200,param_1[7] + (uint)*puVar1 * 8);
      FUN_41530a3a(uVar5,6,1,0,0x10b,param_1[7] + iVar4);
      FUN_41530a3a(uVar5,6,3,0,0x10b,param_1[7] + iVar4 + 4);
      FUN_41530a3a(uVar5,6,0x102,iVar7 + 4,1,0);
      FUN_41530a3a(uVar5,6,0x102,iVar7 + 8,3,0);
      iVar4 = iVar7 + 0xc;
    }
  } while( true );
}
