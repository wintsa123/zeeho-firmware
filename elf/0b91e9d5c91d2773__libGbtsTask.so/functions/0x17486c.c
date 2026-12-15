// 功能：实现 CsrBtHfAcceptIncomingSco：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、ap_get_module、CsrBtCmScoAcceptConnectReq_struct，使用字符串 "BtHfAcceptIncomingSco"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：CsrBtHfAcceptIncomingSco
// 地址：0x17486c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfAcceptIncomingSco(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  ushort uVar9;

  iVar1 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"BtHfAcceptIncomingSco");
  }
  if ((*(char *)(iVar6 + 0xa7) == '\0') && (*(short *)(iVar6 + 0x10) == -1)) {
    uVar9 = *(ushort *)(iVar6 + 0xb6);
    uVar5 = *(undefined4 *)(iVar6 + 0xac);
    uVar8 = *(undefined4 *)(iVar6 + 0xb0);
    uVar4 = *(undefined2 *)(iVar6 + 0xa8);
    if ((*(int *)(iVar6 + 0x68) << 0x16 < 0) && (*(int *)(param_1 + 0x48) << 0x18 < 0)) {
      if (*(char *)(iVar6 + 0xcb) == '\x02') {
        uVar9 = uVar9 | 3;
        uVar4 = 0x38f;
        uVar7 = 0xd;
        *(ushort *)(iVar6 + 0xb6) = uVar9;
        *(undefined2 *)(iVar6 + 0xa8) = 0x38f;
        *(undefined2 *)(iVar6 + 0xb4) = 0xd;
      }
      else if (*(char *)(iVar6 + 0xcb) == '\x01') {
        uVar3 = ap_get_module();
        switch(uVar3) {
        case 0x8007:
        case 0x8008:
        case 0x800d:
        case 0x800e:
        case 0x800f:
          uVar9 = 0x8060;
          break;
        default:
          uVar9 = 0x60;
        }
        uVar4 = 0x2bf;
        *(ushort *)(iVar6 + 0xb6) = uVar9;
        *(undefined2 *)(iVar6 + 0xa8) = 0x2bf;
        uVar7 = 0xc;
        *(undefined2 *)(iVar6 + 0xb4) = 0xc;
      }
      else {
        uVar7 = *(undefined2 *)(iVar6 + 0xb4);
        uVar4 = 0x38f;
      }
    }
    else {
      uVar7 = *(undefined2 *)(iVar6 + 0xb4);
    }
    *(undefined1 *)(iVar6 + 0xa7) = 1;
    CsrBtCmScoAcceptConnectReq_struct
              (CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar6 + 8),uVar4,uVar5,uVar8,uVar7,uVar9,
               *(undefined1 *)(iVar6 + 0xb8));
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
