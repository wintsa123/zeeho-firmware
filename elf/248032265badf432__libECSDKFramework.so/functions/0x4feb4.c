// 功能：ECSDKAPPManagerImpl：处理 RegisterCarCmds。
// 名称：handleRegisterCarCmds
// 地址：0x4feb4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleRegisterCarCmds(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handleRegisterCarCmds
          (ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  undefined1 uVar1;
  int iVar2;
  pointer_____offset_0x8___ *this_00;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  AEvent *pAVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *local_48;
  int local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleRegisterCarCmds");
  pAVar8 = *(AEvent **)param_1;
  local_48 = (int *)0x0;
  local_44 = 0;
  local_40[0] = auStack_38;
  FUN_0004bf5c((string *)local_40,&DAT_0007f498,&DAT_0007f49c);
  iVar2 = AEvent::findVariant(pAVar8,(string *)local_40,(ECVariant *)&local_48);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (iVar2 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleRegisterCarCmds find Variant failed");
    uVar12 = 0xfffffffe;
    goto LAB_0004ff1e;
  }
  if (local_48 == (int *)0x0) {
    this_00 = &void::typeinfo;
  }
  else {
    this_00 = (pointer_____offset_0x8___ *)(**(code **)(*local_48 + 8))();
  }
  iVar2 = std::type_info::operator==
                    ((type_info *)this_00,
                     (type_info *)
                     &std::vector<ECSDKFrameWork::ECCarCmd,std::allocator<ECSDKFrameWork::ECCarCmd>>
                      ::typeinfo);
  piVar5 = local_48;
  if ((iVar2 == 0) || (local_48 == (int *)0xfffffffc)) {
    entry();
    puVar3 = (undefined4 *)0x0;
    puVar11 = (undefined4 *)0x0;
    goto LAB_00050128;
  }
  puVar9 = (undefined4 *)local_48[1];
  puVar13 = (undefined4 *)local_48[2];
  uVar10 = ((int)puVar13 - (int)puVar9 >> 3) * -0x45d1745d;
  if (uVar10 == 0) {
    puVar11 = (undefined4 *)0x0;
    if (puVar9 != puVar13) goto LAB_0004ff90;
    puVar3 = (undefined4 *)0x0;
LAB_000500fc:
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleRegisterCarCmds no cmdList");
LAB_0005010c:
    uVar12 = 0xfffffffe;
  }
  else {
    if (0x2e8ba2e < uVar10) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar3 = operator_new((int)puVar13 - (int)puVar9);
    puVar9 = (undefined4 *)piVar5[1];
    puVar13 = (undefined4 *)piVar5[2];
    puVar11 = puVar3;
    if (puVar13 != puVar9) {
LAB_0004ff90:
      puVar3 = puVar11;
      do {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *puVar9;
          puVar3[1] = puVar3 + 3;
          FUN_0004bf5c(puVar3 + 1,puVar9[1],puVar9[2] + puVar9[1]);
          puVar3[7] = puVar3 + 9;
          FUN_0004bf5c(puVar3 + 7,puVar9[7],puVar9[8] + puVar9[7]);
          puVar3[0xd] = puVar3 + 0xf;
          FUN_0004bf5c(puVar3 + 0xd,puVar9[0xd],puVar9[0xe] + puVar9[0xd]);
          uVar1 = *(undefined1 *)(puVar9 + 0x13);
          puVar3[0x14] = puVar9[0x14];
          uVar12 = puVar9[0x15];
          *(undefined1 *)(puVar3 + 0x13) = uVar1;
          puVar3[0x15] = uVar12;
        }
        puVar9 = puVar9 + 0x16;
        puVar3 = puVar3 + 0x16;
      } while (puVar13 != puVar9);
    }
    if (puVar11 == puVar3) goto LAB_000500fc;
    pAVar8 = *(AEvent **)param_1;
    local_40[0] = auStack_38;
    FUN_0004bf5c((string *)local_40,&DAT_000802c4,&DAT_000802c8);
    iVar2 = AEvent::findInt32(pAVar8,(string *)local_40,&local_44);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    if (iVar2 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleRegisterCarCmds find Int32 failed");
      goto LAB_0005010c;
    }
    iVar2 = (int)puVar3 - (int)puVar11 >> 3;
    uVar10 = iVar2 * -0x45d1745d;
    if (0x4924924 < uVar10) {
      __cxa_throw_bad_array_new_length();
LAB_00050128:
      for (puVar9 = puVar11; puVar3 != puVar9; puVar9 = puVar9 + 0x16) {
        if ((undefined4 *)puVar9[0xd] != puVar9 + 0xf) {
          operator_delete((undefined4 *)puVar9[0xd]);
        }
        if ((undefined4 *)puVar9[7] != puVar9 + 9) {
          operator_delete((undefined4 *)puVar9[7]);
        }
        if ((undefined4 *)puVar9[1] != puVar9 + 3) {
          operator_delete((undefined4 *)puVar9[1]);
        }
      }
      if (puVar11 != (undefined4 *)0x0) {
        operator_delete(puVar11);
      }
      if (local_48 != (int *)0x0) {
        (**(code **)(*local_48 + 4))();
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    puVar4 = operator_new__(iVar2 * 0x5d1745d4);
    uVar14 = 0;
    puVar9 = puVar11;
    puVar13 = puVar4;
    do {
      uVar14 = uVar14 + 1;
      uVar12 = puVar9[1];
      uVar6 = puVar9[7];
      *puVar13 = *puVar9;
      uVar7 = puVar9[0xd];
      puVar13[1] = uVar12;
      puVar13[2] = uVar6;
      uVar1 = *(undefined1 *)(puVar9 + 0x13);
      uVar12 = puVar9[0x14];
      puVar13[3] = uVar7;
      uVar6 = puVar9[0x15];
      *(undefined1 *)(puVar13 + 4) = uVar1;
      puVar13[5] = uVar12;
      puVar13[6] = uVar6;
      puVar13 = puVar13 + 7;
      puVar9 = puVar9 + 0x16;
    } while (uVar14 < uVar10);
    piVar5 = (int *)CarbitECSDK::ECSDK::getInstance();
    uVar12 = (**(code **)(*piVar5 + 0x114))(piVar5,puVar4,uVar10,local_44);
    operator_delete__(puVar4);
  }
  if (puVar11 != puVar3) {
    puVar9 = puVar11;
    do {
      if ((undefined4 *)puVar9[0xd] != puVar9 + 0xf) {
        operator_delete((undefined4 *)puVar9[0xd]);
      }
      if ((undefined4 *)puVar9[7] != puVar9 + 9) {
        operator_delete((undefined4 *)puVar9[7]);
      }
      if ((undefined4 *)puVar9[1] != puVar9 + 3) {
        operator_delete((undefined4 *)puVar9[1]);
      }
      puVar9 = puVar9 + 0x16;
    } while (puVar3 != puVar9);
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
LAB_0004ff1e:
  if (local_48 != (int *)0x0) {
    (**(code **)(*local_48 + 4))();
  }
  return uVar12;
}
