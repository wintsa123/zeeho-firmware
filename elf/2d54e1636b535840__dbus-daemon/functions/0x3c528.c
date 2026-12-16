// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000246d8、FUN_00024700、FUN_000301fc、FUN_0002ccf8、FUN_000247b0，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003c528
// 地址：0x3c528
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0003c528(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint *param_5,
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
  iVar2 = FUN_000246d8(param_1);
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
        uVar3 = FUN_00024700(param_1);
        iVar2 = FUN_000301fc();
        param_5 = (uint *)((int)param_5 + iVar2 + -1 & -iVar2);
        iVar4 = FUN_0002ccf8(uVar3);
        if (iVar4 == 0) {
          puVar7 = (uint *)(uVar5 + (int)param_5);
          FUN_000247b0(param_1,auStack_44);
          while (param_5 < puVar7) {
            FUN_0003c528(auStack_44,0,param_3,param_4,param_5,&param_5);
          }
        }
        else {
          if (1 < iVar2) {
            uVar3 = FUN_0003dfd0(uVar5,iVar2);
            FUN_00030074(param_5,uVar3,iVar2);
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
      FUN_000247b0(param_1,auStack_44);
      FUN_0003c528(auStack_44,1,param_3,param_4,param_5,&param_5);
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
      FUN_00030974(auStack_54,param_5,(uint)(byte)uVar5);
      param_5 = (uint *)((int)param_5 + (byte)uVar5 + 1);
      FUN_0003056c(auStack_54,0);
      iVar2 = FUN_000301fc();
      param_5 = (uint *)((uint)((int)param_5 + iVar2 + -1) & -iVar2);
      FUN_00024694(auStack_44,auStack_54,0);
      FUN_0003c528(auStack_44,0,param_3,param_4,param_5,&param_5);
      break;
    case 0x79:
      param_5 = (uint *)((int)puVar7 + 1);
    }
    if (param_2 == 0) break;
    FUN_000248e4(param_1);
    iVar2 = FUN_000246d8(param_1);
    puVar7 = param_5;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_5;
  }
  return;
}
