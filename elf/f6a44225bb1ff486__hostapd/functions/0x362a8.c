// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000337a0、FUN_000342d6、FUN_0003380c、memcpy、FUN_00035fc2，使用字符串 "PASN: No KCK for MIC calculation"，并访问全局量 LAB_000362ca，根据条件分支处理。
// 名称：FUN_000362a8
// 地址：0x362a8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_000362a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,void *param_6,size_t param_7,void *param_8,size_t param_9,
            undefined4 *param_10)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 local_58 [13];

  iVar7 = param_9 + 0xc + param_7;
  if (param_1 == 0) {
    pcVar4 = "PASN: No KCK for MIC calculation";
LAB_000362ca:
    FUN_000337a0(5,pcVar4);
    return 0xffffffff;
  }
  if ((((param_6 == (void *)0x0) || (param_7 == 0)) || (param_8 == (void *)0x0)) || (param_9 == 0))
  {
    pcVar4 = "PASN: invalid data for MIC calculation";
    goto LAB_000362ca;
  }
  puVar1 = (undefined4 *)FUN_000342d6(iVar7);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *puVar1 = *param_4;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_4 + 1);
  *(undefined4 *)((int)puVar1 + 6) = *param_5;
  *(undefined2 *)((int)puVar1 + 10) = *(undefined2 *)(param_5 + 1);
  FUN_0003380c(2,"PASN: MIC: data",param_6,param_7);
  memcpy(puVar1 + 3,param_6,param_7);
  FUN_0003380c(2,"PASN: MIC: frame",param_8,param_9);
  puVar6 = local_58;
  memcpy((void *)(param_7 + 0xc + (int)puVar1),param_8,param_9);
  FUN_0003380c(2,"PASN: MIC: KCK",param_1,0x20);
  FUN_0003380c(2,"PASN: MIC: buf",puVar1,iVar7);
  iVar2 = FUN_00035fc2(param_2,param_3);
  if (iVar2 == 0) {
    FUN_000337a0(2,"PASN: MIC using HMAC-SHA256");
    iVar2 = FUN_00075370(param_1,0x20,puVar1,iVar7,puVar6);
    if (iVar2 != 0) goto LAB_00036384;
    puVar5 = param_10;
    do {
      uVar3 = *puVar6;
      uVar8 = puVar6[1];
      puVar6 = puVar6 + 2;
      *puVar5 = uVar3;
      puVar5[1] = uVar8;
      puVar5 = puVar5 + 2;
    } while (puVar6 != local_58 + 4);
    uVar3 = 0x10;
  }
  else {
    FUN_000337a0(2,"PASN: MIC using HMAC-SHA384");
    iVar2 = FUN_000753b8(param_1,0x20,puVar1,iVar7,puVar6);
    if (iVar2 != 0) {
LAB_00036384:
      uVar8 = 0xffffffff;
      goto LAB_00036388;
    }
    puVar5 = param_10;
    do {
      uVar3 = *puVar6;
      uVar8 = puVar6[1];
      puVar6 = puVar6 + 2;
      *puVar5 = uVar3;
      puVar5[1] = uVar8;
      puVar5 = puVar5 + 2;
    } while (puVar6 != local_58 + 6);
    uVar3 = 0x18;
  }
  uVar8 = 0;
  FUN_0003380c(2,"PASN: MIC: mic: ",param_10,uVar3);
LAB_00036388:
  FUN_00033632(puVar1,iVar7);
  return uVar8;
}
