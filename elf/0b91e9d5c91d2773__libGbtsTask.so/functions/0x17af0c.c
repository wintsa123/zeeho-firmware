// 功能：实现 CsrBtHfActivatedStateHfServiceConnectReq：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtHfGetNumberOfRecordsInUse、CsrBtHfSendHfFailedServiceConnectCfm，使用字符串 "%s hf profile rev connect req"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtHfActivatedStateHfServiceConnectReq
// 地址：0x17af0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfActivatedStateHfServiceConnectReq(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  undefined1 local_1e;
  undefined1 local_1d;
  int local_1c;

  iVar7 = *(int *)(param_1 + 0x10);
  local_1e = 0;
  local_1c = __stack_chk_guard;
  local_1d = 0;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s hf profile rev connect req",
                        "CsrBtHfActivatedStateHfServiceConnectReq");
  }
  bVar1 = *(byte *)(param_1 + 0x44);
  uVar4 = CsrBtHfGetNumberOfRecordsInUse(param_1,&local_1e,&local_1d);
  if (bVar1 <= uVar4) {
    CsrBtHfSendHfFailedServiceConnectCfm
              (param_1,*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar7 + 8),6,0x10);
    goto LAB_0017afa4;
  }
  bVar1 = *(byte *)(iVar7 + 0xc);
  if (bVar1 < 2) {
    bVar2 = *(byte *)(param_1 + 0x42);
    uVar4 = (uint)bVar2;
    if (uVar4 == 0) {
      if (bVar1 == 0) {
        uVar5 = (uint)*(byte *)(param_1 + 0x43);
        bVar8 = 0;
        if (uVar5 != 0) goto LAB_0017af64;
        *(undefined1 *)(param_1 + 0x35) = 0;
        uVar6 = *(undefined4 *)(iVar7 + 8);
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar7 + 4);
        *(undefined4 *)(param_1 + 0x30) = uVar6;
      }
      else {
        *(byte *)(param_1 + 0x35) = bVar2;
        uVar6 = *(undefined4 *)(iVar7 + 8);
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar7 + 4);
        *(undefined4 *)(param_1 + 0x30) = uVar6;
      }
    }
    else {
      iVar9 = *(int *)(param_1 + 0x20);
      bVar8 = 0;
      iVar3 = iVar9;
      do {
        if (*(char *)(iVar3 + 4) == '\0') {
          bVar8 = bVar8 + 1;
        }
        iVar3 = iVar3 + 0xe8;
      } while (iVar3 != iVar9 + (short)(ushort)bVar2 * 0xe8);
      if ((bVar1 == 0) && (uVar5 = *(byte *)(param_1 + 0x43) + uVar4, uVar4 < uVar5))
      goto LAB_0017af68;
LAB_0017af86:
      *(undefined1 *)(param_1 + 0x35) = 0;
      uVar6 = *(undefined4 *)(iVar7 + 8);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar7 + 4);
      *(undefined4 *)(param_1 + 0x30) = uVar6;
      if (bVar8 != 0) {
        startSdcFeatureSearch(param_1,1);
        goto LAB_0017afa4;
      }
    }
  }
  else {
    bVar8 = bVar1 & 0xfd;
    if ((bVar1 & 0xfd) == 0) {
      uVar4 = (uint)*(byte *)(param_1 + 0x42);
      uVar5 = *(byte *)(param_1 + 0x43) + uVar4;
      if (uVar4 < uVar5) {
LAB_0017af64:
        iVar9 = *(int *)(param_1 + 0x20);
LAB_0017af68:
        iVar9 = iVar9 + uVar4 * 0xe8;
        do {
          if (*(char *)(iVar9 + 4) == '\0') {
            bVar8 = bVar8 + 1;
          }
          uVar4 = uVar4 + 1;
          iVar9 = iVar9 + 0xe8;
        } while ((int)uVar4 < (int)uVar5);
        goto LAB_0017af86;
      }
      *(byte *)(param_1 + 0x35) = bVar8;
      uVar6 = *(undefined4 *)(iVar7 + 8);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar7 + 4);
      *(undefined4 *)(param_1 + 0x30) = uVar6;
    }
    else {
      *(undefined1 *)(param_1 + 0x35) = 0;
      uVar6 = *(undefined4 *)(iVar7 + 8);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar7 + 4);
      *(undefined4 *)(param_1 + 0x30) = uVar6;
    }
  }
  CsrBtHfSendHfFailedServiceConnectCfm
            (param_1,*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar7 + 8),5,0x10);
LAB_0017afa4:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
