// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_rand、HintPreloadData、BN_mod_word、__aeabi_uidivmod、BN_add_word，操作全局量 DAT_002e8888、UNK_002e9850，根据条件分支处理，包含循环遍历。
// 名称：FUN_0021cf08
// 地址：0x21cf08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021cf08(BIGNUM *param_1,int param_2)

{
  int iVar1;
  ulong uVar2;
  uint extraout_r1;
  ushort *puVar3;
  ushort *puVar4;
  undefined2 *puVar5;
  ushort uStack_1028;
  ushort local_1026 [2049];

  do {
    iVar1 = BN_rand(param_1,param_2,1,1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = 1;
    puVar3 = local_1026 + 0xb;
    puVar4 = &DAT_002e8888;
    do {
      HintPreloadData(puVar4);
      iVar1 = iVar1 + 0x10;
      uVar2 = BN_mod_word(param_1,(uint)puVar4[-0xb]);
      puVar3[-0xb] = (ushort)uVar2;
      HintPreloadData(puVar3);
      uVar2 = BN_mod_word(param_1,(uint)puVar4[-10]);
      puVar3[-10] = (ushort)uVar2;
      uVar2 = BN_mod_word(param_1,(uint)puVar4[-9]);
      puVar3[-9] = (ushort)uVar2;
      uVar2 = BN_mod_word(param_1,(uint)puVar4[-8]);
      puVar3[-8] = (ushort)uVar2;
      uVar2 = BN_mod_word(param_1,(uint)puVar4[-7]);
      puVar3[-7] = (ushort)uVar2;
      uVar2 = BN_mod_word(param_1,(uint)puVar4[-6]);
      puVar3[-6] = (ushort)uVar2;
      uVar2 = BN_mod_word(param_1,(uint)puVar4[-5]);
      puVar3[-5] = (ushort)uVar2;
      uVar2 = BN_mod_word(param_1,(uint)puVar4[-4]);
      puVar3[-4] = (ushort)uVar2;
      uVar2 = BN_mod_word(param_1,(uint)puVar4[-3]);
      puVar3[-3] = (ushort)uVar2;
      uVar2 = BN_mod_word(param_1,(uint)puVar4[-2]);
      puVar3[-2] = (ushort)uVar2;
      uVar2 = BN_mod_word(param_1,(uint)puVar4[-1]);
      puVar3[-1] = (ushort)uVar2;
      uVar2 = BN_mod_word(param_1,(uint)*puVar4);
      *puVar3 = (ushort)uVar2;
      uVar2 = BN_mod_word(param_1,(uint)puVar4[1]);
      puVar3[1] = (ushort)uVar2;
      uVar2 = BN_mod_word(param_1,(uint)puVar4[2]);
      puVar3[2] = (ushort)uVar2;
      uVar2 = BN_mod_word(param_1,(uint)puVar4[3]);
      puVar3[3] = (ushort)uVar2;
      uVar2 = BN_mod_word(param_1,(uint)puVar4[4]);
      puVar3[4] = (ushort)uVar2;
      puVar3 = puVar3 + 0x10;
      puVar4 = puVar4 + 0x10;
    } while (iVar1 != 0x7f1);
    puVar3 = (ushort *)&UNK_002e9850;
    puVar4 = local_1026 + 0x7ef;
    do {
      puVar3 = puVar3 + 1;
      uVar2 = BN_mod_word(param_1,(uint)*puVar3);
      puVar4 = puVar4 + 1;
      *puVar4 = (ushort)uVar2;
    } while (puVar3 != (ushort *)&DAT_002e986e);
    uVar2 = 0;
    do {
      puVar5 = (undefined2 *)&DAT_002e8870;
      puVar3 = &uStack_1028;
      while( true ) {
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
        __aeabi_uidivmod(*puVar3 + uVar2,*puVar5);
        if (extraout_r1 < 2) break;
        if (local_1026 + 0x7fe == puVar3) {
          iVar1 = BN_add_word(param_1,uVar2);
          if (iVar1 == 0) {
            return 0;
          }
          return 1;
        }
      }
      uVar2 = uVar2 + 2;
    } while (uVar2 != 0xffffba3a);
  } while( true );
}
