// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201f734、FUN_4201f75c、FUN_4202cd6c、dbus_type_is_fixed、FUN_4201f80c，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_4201f134
// 地址：0x4201f134
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201f134(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint *param_5,
                 undefined4 *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  ushort *puVar8;
  undefined1 auStack_54 [16];
  undefined1 auStack_44 [32];

  puVar1 = param_6;
  iVar2 = FUN_4201f734(param_1);
  puVar7 = param_5;
  while (param_5 = puVar7, iVar2 != 0) {
    switch(iVar2) {
    case 0x61:
    case 0x6f:
    case 0x73:
      puVar7 = (uint *)((uint)((int)puVar7 + 3) & 0xfffffffc);
      if (param_3 == 0x6c) {
        uVar5 = *puVar7;
        uVar6 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
      }
      else {
        uVar5 = *puVar7;
        uVar6 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
        uVar5 = uVar6;
      }
      *puVar7 = uVar6;
      param_5 = puVar7 + 1;
      if (iVar2 == 0x61) {
        uVar3 = FUN_4201f75c(param_1);
        iVar2 = FUN_4202cd6c();
        param_5 = (uint *)((int)param_5 + iVar2 + -1 & -iVar2);
        iVar4 = dbus_type_is_fixed(uVar3);
        if (iVar4 == 0) {
          puVar7 = (uint *)(uVar5 + (int)param_5);
          FUN_4201f80c(param_1,auStack_44);
          while (param_5 < puVar7) {
            FUN_4201f134(auStack_44,0,param_3,param_4,param_5,&param_5);
          }
        }
        else {
          if (1 < iVar2) {
            uVar3 = FUN_42031be0(uVar5,iVar2);
            FUN_4202cbe4(param_5,uVar3,iVar2);
          }
          param_5 = (uint *)((int)param_5 + uVar5);
        }
      }
      else {
        param_5 = (uint *)((int)puVar7 + uVar5 + 5);
      }
      break;
    case 0x62:
    case 0x69:
    case 0x75:
      param_5 = (uint *)((uint)((int)puVar7 + 3) & 0xfffffffc);
      uVar5 = *param_5;
      *param_5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18;
      param_5 = param_5 + 1;
      break;
    case 100:
    case 0x74:
    case 0x78:
      param_5 = (uint *)((uint)((int)puVar7 + 7) & 0xfffffff8);
      uVar5 = *param_5;
      uVar6 = param_5[1];
      *param_5 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                 uVar6 >> 0x18;
      param_5[1] = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                   uVar5 >> 0x18;
      param_5 = param_5 + 2;
      break;
    case 0x65:
    case 0x72:
      param_5 = (uint *)((uint)((int)puVar7 + 7) & 0xfffffff8);
      FUN_4201f80c(param_1,auStack_44);
      FUN_4201f134(auStack_44,1,param_3,param_4,param_5,&param_5);
      break;
    case 0x67:
      param_5 = (uint *)((int)puVar7 + (byte)*puVar7 + 2);
      break;
    case 0x6e:
    case 0x71:
      puVar8 = (ushort *)((uint)((int)puVar7 + 1) & 0xfffffffe);
      *puVar8 = *puVar8 << 8 | *puVar8 >> 8;
      param_5 = (uint *)(puVar8 + 1);
      break;
    case 0x76:
      param_5 = (uint *)((int)puVar7 + 1);
      uVar5 = *puVar7;
      FUN_4202d4e4(auStack_54,param_5,(uint)(byte)uVar5);
      param_5 = (uint *)((int)param_5 + (byte)uVar5 + 1);
      FUN_4202d0dc(auStack_54,0);
      iVar2 = FUN_4202cd6c();
      param_5 = (uint *)((uint)((int)param_5 + iVar2 + -1) & -iVar2);
      FUN_4201f6f0(auStack_44,auStack_54,0);
      FUN_4201f134(auStack_44,0,param_3,param_4,param_5,&param_5);
      break;
    case 0x79:
      param_5 = (uint *)((int)puVar7 + 1);
    }
    if (param_2 == 0) break;
    FUN_4201f940(param_1);
    iVar2 = FUN_4201f734(param_1);
    puVar7 = param_5;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_5;
  }
  return;
}
