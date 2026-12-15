// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001fc60、FUN_000204c8、group、FUN_0004886c、memcmp，使用字符串 "P2P: Invitation from %02x:%02x:%02x:%02x:%02x…"，并访问全局量 LAB_0004be1e，根据条件分支处理。
// 名称：FUN_0004bc1c
// 地址：0x4bc1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0004bc1c(undefined4 *param_1,undefined1 *param_2,undefined4 param_3,void *param_4,void *param_5,
            size_t param_6,int *param_7,undefined4 *param_8,int *param_9,int param_10,
            undefined4 param_11)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  void *__ptr;
  int iVar9;
  char *pcVar10;
  undefined2 uVar11;
  int *piVar12;
  undefined4 *puVar13;

  if (param_10 == 0) {
    uVar1 = param_2[2];
    uVar2 = param_2[4];
    uVar3 = *param_2;
    uVar4 = param_2[3];
    uVar6 = param_2[1];
    uVar5 = param_2[5];
    uVar7 = FUN_0001fc60(param_5,param_6);
    puVar13 = param_1 + 0x2d9;
    FUN_000204c8(2,
                 "P2P: Invitation from %02x:%02x:%02x:%02x:%02x:%02x to join an active group (SSID: %s)"
                 ,uVar3,uVar6,uVar1,uVar4,uVar2,uVar5,uVar7);
    iVar8 = FUN_0004886c(puVar13);
    if ((iVar8 != 0) ||
       ((iVar8 = memcmp(param_4,puVar13,6), iVar8 != 0 &&
        (iVar8 = memcmp(param_2,puVar13,6), iVar8 != 0)))) {
      return 1;
    }
    FUN_000204c8(2,"P2P: Accept previously authorized invitation");
  }
  else {
    iVar8 = FUN_0004ae24(*param_1,param_5,param_6,param_7);
    if (iVar8 == 0) {
      iVar8 = FUN_0004886c(param_1 + 0x2d9);
      if ((iVar8 == 0) && (iVar8 = memcmp(param_2,param_1 + 0x2d9,6), iVar8 == 0)) {
        FUN_000204c8(2,"P2P: Accept previously initiated invitation to re-invoke a persistent group"
                    );
        param_1[0x2d9] = 0;
        *(undefined2 *)(param_1 + 0x2da) = 0;
      }
      else if (*(int *)(param_1[0x33] + 0xe8) == 0) {
        return 1;
      }
      piVar12 = (int *)param_1[0x33];
      do {
        piVar12 = (int *)*piVar12;
        if (piVar12 == (int *)0x0) {
          FUN_000204c8(2,
                       "P2P: Invitation from %02x:%02x:%02x:%02x:%02x:%02x requested reinvocation of an unknown group"
                       ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
          return 8;
        }
      } while ((((piVar12[0x8e] != 2) || (iVar8 = memcmp(piVar12 + 6,param_4,6), iVar8 != 0)) ||
               (piVar12[5] != param_6)) ||
              (iVar8 = memcmp(param_5,(void *)piVar12[4],param_6), iVar8 != 0));
      if (piVar12[0x8c] == 3) {
        iVar8 = FUN_0004a074(param_1);
        *param_7 = 1;
        if (iVar8 == 0) {
          if (3 < (uint)param_1[0x70]) {
            pcVar10 = "P2P: The only available interface is already in use - reject invitation";
            uVar7 = 2;
LAB_0004be1e:
            FUN_000204c8(uVar7,pcVar10);
            return 5;
          }
          if (param_1[0x2b1] == 0) {
            puVar13 = param_1;
          }
          else {
            puVar13 = (undefined4 *)param_1[4];
          }
          *param_8 = puVar13[0x11];
          uVar11 = *(undefined2 *)(puVar13 + 0x12);
        }
        else {
          iVar8 = FUN_0004b7e8(param_1);
          if (iVar8 < 0) {
            pcVar10 = "P2P: Failed to allocate a new interface address for the group";
            uVar7 = 5;
            goto LAB_0004be1e;
          }
          *param_8 = param_1[0x2b4];
          uVar11 = *(undefined2 *)(param_1 + 0x2b5);
        }
        goto LAB_0004bd60;
      }
    }
    else {
      FUN_000204c8(2,"P2P: Accept invitation to already running persistent group");
      if (*param_7 != 0) {
        *param_8 = *(undefined4 *)(iVar8 + 0x44);
        uVar11 = *(undefined2 *)(iVar8 + 0x48);
LAB_0004bd60:
        *(undefined2 *)(param_8 + 1) = uVar11;
      }
    }
  }
  FUN_0004b210(*param_1,0);
  __ptr = (void *)FUN_00048b34(param_1[0x366],8);
  if (__ptr != (void *)0x0) {
    uVar7 = FUN_000499c4(param_1,__ptr,param_1[0x366]);
    iVar8 = FUN_0004a1a0(param_1,__ptr,uVar7);
    free(__ptr);
    if (0 < iVar8) {
      FUN_000204c8(2,"P2P: Trying to prefer a channel already used by one of the interfaces");
      FUN_0004b210(*param_1,iVar8);
      if (((uint)param_1[0x366] < 2) || (iVar9 = FUN_00048cda(param_1), iVar9 < 1)) {
        FUN_000204c8(2,
                     "P2P: No extra channels available - trying to force channel to match a channel already used by one of the interfaces"
                    );
        *param_9 = iVar8;
        goto LAB_0004bd0a;
      }
    }
  }
  if (*param_9 < 1) {
    return 0;
  }
LAB_0004bd0a:
  if ((1 < (uint)param_1[0x366]) && (iVar8 = FUN_00048cda(param_1), 0 < iVar8)) {
    if (*param_7 == 0) {
      FUN_000204c8(2,
                   "P2P: Peer was found to be running a GO but we are capable of MCC, figure out the best channel to use"
                  );
      *param_9 = 0;
    }
    else {
      iVar8 = FUN_0004a6fc(param_1,param_11,*param_9);
      if (iVar8 == 0) {
        FUN_000204c8(2,
                     "P2P: Forced GO freq %d MHz not in intersection but we are capable of MCC, figure out the best channel to use"
                     ,*param_9);
        *param_9 = 0;
      }
    }
  }
  return 0;
}
