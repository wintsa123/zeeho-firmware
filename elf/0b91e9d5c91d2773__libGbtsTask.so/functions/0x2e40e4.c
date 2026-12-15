// 功能：实现 CsrBtGattAddOrRemoveSubscribeElement：清理、释放相关资源或注销对象；调用 CsrCmnListSearch、CsrStateEventExceptionWithInfo、CsrBtGattGetSubscribeElement、CsrCmnListElementAddFirst、CsrCmnListElementRemove，使用字符串 "CsrBtGattAddOrRemoveSubscribeElement no appEl…"，并访问全局量 LAB_002e41…
// 名称：CsrBtGattAddOrRemoveSubscribeElement
// 地址：0x2e40e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAddOrRemoveSubscribeElement(int param_1,int param_2)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar3 = __stack_chk_guard;
  iVar4 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,param_2 + 4);
  if (iVar4 == 0) {
    CsrStateEventExceptionWithInfo
              ("CsrBtGattAddOrRemoveSubscribeElement no appElement",0x131,0,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_utils.c"
               ,0x685);
  }
  else {
    iVar5 = CsrBtGattGetSubscribeElement
                      (param_1,iVar4,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                       *(undefined4 *)(param_2 + 0x14),*(undefined2 *)(param_2 + 0x1a));
    sVar1 = *(short *)(param_2 + 0x1c);
    if (iVar5 == 0) {
      if (sVar1 != 0) {
        iVar4 = CsrCmnListElementAddFirst(iVar4 + 0x14,0x1c);
        uVar6 = *(undefined4 *)(param_2 + 0x10);
        uVar7 = *(undefined4 *)(param_2 + 0x14);
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(param_2 + 0xc);
        *(undefined4 *)(iVar4 + 0xc) = uVar6;
        *(undefined4 *)(iVar4 + 0x10) = uVar7;
        uVar2 = *(undefined2 *)(param_2 + 0x1a);
        *(undefined2 *)(iVar4 + 0x16) = *(undefined2 *)(param_2 + 0x1c);
        *(undefined2 *)(iVar4 + 0x14) = uVar2;
        *(undefined1 *)(iVar4 + 0x18) = *(undefined1 *)(param_2 + 0x1e);
      }
    }
    else {
      if (sVar1 == 0) {
        if (iVar3 == __stack_chk_guard) {
          CsrCmnListElementRemove(iVar4 + 0x14,iVar5);
          return;
        }
        goto LAB_002e41a4;
      }
      *(short *)(iVar5 + 0x16) = sVar1;
      *(undefined1 *)(iVar5 + 0x18) = *(undefined1 *)(param_2 + 0x1e);
    }
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_002e41a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
