// 功能：ECSDKToolKitImpl::generateQRCodeUrl，构造二维码生成事件并投递。
// 名称：generateQRCodeUrl
// 地址：0x69498
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000698e2) */
/* WARNING: Removing unreachable block (ram,0x000698f0) */
/* WARNING: Removing unreachable block (ram,0x000697ae) */
/* WARNING: Removing unreachable block (ram,0x000697bc) */
/* ECSDKFrameWork::ECSDKToolKitImpl::generateQRCodeUrl(ECSDKFrameWork::ECQRInfo const&, int, char
   const*, ECSDKFrameWork::ECQrCodeParam const*, ECSDKFrameWork::ECQrCodeBmpParam const*) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::generateQRCodeUrl
          (ECSDKToolKitImpl *this,ECQRInfo *param_1,int param_2,char *param_3,ECQrCodeParam *param_4
          ,ECQrCodeBmpParam *param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  AEvent *pAVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  AEvent *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:generateQRCodeUrl begin");
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (this[0xa0] == (ECSDKToolKitImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:generateQRCodeUrl no initialized");
    uVar10 = 0xffffffff;
  }
  else {
    local_50 = (AEvent *)0x0;
    local_4c = (int *)0x0;
    piVar3 = operator_new(0x2c);
    piVar3[1] = 1;
    piVar3[2] = 1;
    *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
    AEvent::AEvent((AEvent *)(piVar3 + 3),0x60000,0);
    local_4c = piVar3;
    pAVar4 = (AEvent *)(**(code **)(*piVar3 + 0x10))(piVar3);
    local_50 = pAVar4;
    local_40[0] = auStack_38;
    FUN_00065b24((string *)local_40,"ECQRInfo","");
    piVar3 = operator_new(0xb8);
    iVar2 = *(int *)param_1;
    iVar7 = *(int *)(param_1 + 4);
    *piVar3 = (int)&PTR__Content_000a26b0;
    piVar3[2] = (int)(piVar3 + 4);
    FUN_00065b24(piVar3 + 2,iVar2,iVar2 + iVar7);
    iVar7 = *(int *)(param_1 + 0x18);
    iVar2 = *(int *)(param_1 + 0x1c);
    piVar3[8] = (int)(piVar3 + 10);
    FUN_00065b24(piVar3 + 8,iVar7,iVar2 + iVar7);
    iVar7 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x34);
    piVar3[0xe] = (int)(piVar3 + 0x10);
    FUN_00065b24(piVar3 + 0xe,iVar7,iVar2 + iVar7);
    iVar7 = *(int *)(param_1 + 0x48);
    iVar2 = *(int *)(param_1 + 0x4c);
    piVar3[0x14] = (int)(piVar3 + 0x16);
    FUN_00065b24(piVar3 + 0x14,iVar7,iVar2 + iVar7);
    iVar7 = *(int *)(param_1 + 0x60);
    iVar2 = *(int *)(param_1 + 100);
    piVar3[0x1a] = (int)(piVar3 + 0x1c);
    FUN_00065b24(piVar3 + 0x1a,iVar7,iVar2 + iVar7);
    iVar7 = *(int *)(param_1 + 0x78);
    iVar2 = *(int *)(param_1 + 0x7c);
    piVar3[0x20] = (int)(piVar3 + 0x22);
    FUN_00065b24(piVar3 + 0x20,iVar7,iVar2 + iVar7);
    iVar7 = *(int *)(param_1 + 0x90);
    iVar2 = *(int *)(param_1 + 0x94);
    piVar3[0x26] = (int)(piVar3 + 0x28);
    FUN_00065b24(piVar3 + 0x26,iVar7,iVar2 + iVar7);
    iVar2 = *(int *)(param_1 + 0xac);
    piVar3[0x2c] = *(int *)(param_1 + 0xa8);
    piVar3[0x2d] = iVar2;
    local_48 = piVar3;
    AEvent::setVariant(pAVar4,(string *)local_40,(ECVariant *)&local_48);
    if (local_48 != (int *)0x0) {
      (**(code **)(*local_48 + 4))();
    }
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    pAVar4 = local_50;
    if (param_2 != 0) {
      local_40[0] = auStack_38;
      FUN_00065b24((string *)local_40,&DAT_000802c4,&DAT_000802c8);
      AEvent::setInt32(pAVar4,(string *)local_40,param_2);
      if (local_40[0] != auStack_38) {
        operator_delete(local_40[0]);
      }
      if (param_3 == (char *)0x0) {
        ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:generateQRCodeUrl no fileName");
      }
      else {
        sVar5 = strlen(param_3);
        local_48 = (int *)0x0;
        local_44 = (int *)0x0;
        piVar3 = operator_new(0x14);
        piVar3[1] = 1;
        piVar3[2] = 1;
        *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a17a0;
        ABuffer::ABuffer((ABuffer *)(piVar3 + 3),sVar5);
        local_44 = piVar3;
        piVar3 = (int *)(**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
        local_48 = piVar3;
        sVar5 = strlen(param_3);
        memcpy((void *)piVar3[1],param_3,sVar5);
        pAVar4 = local_50;
        local_40[0] = auStack_38;
        FUN_00065b24((string *)local_40,"FileName","");
        AEvent::setABuffer(pAVar4,(string *)local_40,(shared_ptr *)&local_48);
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
        piVar3 = local_44;
        if (local_44 != (int *)0x0) {
          piVar8 = local_44 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar8);
            iVar2 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*local_44 + 8))(local_44);
            DataMemoryBarrier(0x1b);
            piVar8 = piVar3 + 2;
            do {
              ExclusiveAccess(piVar8);
              iVar2 = *piVar8;
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = iVar2 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar2 == 1) {
              (**(code **)(*piVar3 + 0xc))(piVar3);
            }
          }
        }
      }
      pAVar4 = local_50;
      if (param_4 == (ECQrCodeParam *)0x0) {
        ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:generateQRCodeUrl no QRParam");
      }
      else {
        local_40[0] = auStack_38;
        FUN_00065b24((string *)local_40,"QRParam","");
        local_48 = operator_new(0x14);
        iVar2 = *(int *)param_4;
        iVar7 = *(int *)(param_4 + 4);
        iVar6 = *(int *)(param_4 + 8);
        iVar9 = *(int *)(param_4 + 0xc);
        *local_48 = (int)&PTR__Content_000a26c8;
        local_48[1] = iVar2;
        local_48[2] = iVar7;
        local_48[3] = iVar6;
        local_48[4] = iVar9;
        AEvent::setVariant(pAVar4,(string *)local_40,(ECVariant *)&local_48);
        if (local_48 != (int *)0x0) {
          (**(code **)(*local_48 + 4))();
        }
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
      }
      pAVar4 = local_50;
      if (param_5 == (ECQrCodeBmpParam *)0x0) {
        ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:generateQRCodeUrl no bmpParam");
      }
      else {
        local_40[0] = auStack_38;
        FUN_00065b24((string *)local_40,"BMPParam","");
        local_48 = operator_new(0x10);
        iVar2 = *(int *)param_5;
        iVar7 = *(int *)(param_5 + 4);
        iVar6 = *(int *)(param_5 + 8);
        *local_48 = (int)&PTR__Content_000a26e0;
        local_48[1] = iVar2;
        local_48[2] = iVar7;
        local_48[3] = iVar6;
        AEvent::setVariant(pAVar4,(string *)local_40,(ECVariant *)&local_48);
        if (local_48 != (int *)0x0) {
          (**(code **)(*local_48 + 4))();
        }
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
      }
    }
    (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_50);
    ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:generateQRCodeUrl end");
    piVar3 = local_4c;
    if (local_4c != (int *)0x0) {
      piVar8 = local_4c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar2 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*local_4c + 8))(local_4c);
        DataMemoryBarrier(0x1b);
        piVar8 = piVar3 + 2;
        do {
          ExclusiveAccess(piVar8);
          iVar2 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar3 + 0xc))(piVar3);
        }
      }
    }
    uVar10 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar10;
}
