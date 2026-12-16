// 功能：实现 CsrBtHfActivatedStateMapScoPcmResHandler：处理相关业务逻辑；调用 CsrBtHfSetCurrentConnIndexFromConnId、CsrPmemAlloc、ap_get_module、CsrPmemFree、CsrBtCmMapScoPcmRes_struct，操作全局量 LAB_0017b3fa，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtHfActivatedStateMapScoPcmResHandler
// 地址：0x17b2b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfActivatedStateMapScoPcmResHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ushort uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int iVar9;

  iVar1 = __stack_chk_guard;
  iVar9 = *(int *)(param_1 + 0x10);
  iVar2 = CsrBtHfSetCurrentConnIndexFromConnId(param_1,*(undefined4 *)(iVar9 + 4));
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
    if ((*(char *)(iVar2 + 4) == '\x02') ||
       (*(char *)(iVar2 + 0xf) == '\x01' && *(char *)(iVar2 + 4) == '\x03')) {
      puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
      *(undefined1 *)(iVar2 + 0x98) = *(undefined1 *)(iVar9 + 0x11);
      *(undefined1 *)(iVar2 + 0x99) = *(undefined1 *)(iVar9 + 0x12);
      if (*(char *)(iVar9 + 8) == '\0') {
        *(undefined1 *)(iVar2 + 0x9a) = 1;
      }
      *(undefined1 *)(iVar2 + 0x9b) = 0;
      if ((*(int *)(iVar2 + 0x68) << 0x16 < 0) && (*(int *)(param_1 + 0x48) << 0x18 < 0)) {
        uVar7 = 0x38f;
        *(undefined2 *)(iVar2 + 0xa8) = 0x38f;
        if (*(char *)(iVar2 + 0xcb) == '\x02') {
          uVar8 = 0xd;
          *(undefined2 *)(iVar2 + 0xb4) = 0xd;
          uVar6 = *(ushort *)(iVar2 + 0xb6) | 3;
          *(ushort *)(iVar2 + 0xb6) = uVar6;
        }
        else if (*(char *)(iVar2 + 0xcb) == '\x01') {
          uVar4 = ap_get_module();
          switch(uVar4) {
          case 0x8007:
          case 0x8008:
          case 0x800d:
          case 0x800e:
          case 0x800f:
            uVar6 = 0x8060;
            break;
          default:
            uVar6 = 0x60;
          }
          uVar7 = 0x2bf;
          *(ushort *)(iVar2 + 0xb6) = uVar6;
          *(undefined2 *)(iVar2 + 0xa8) = 0x2bf;
          uVar8 = 0xc;
          *(undefined2 *)(iVar2 + 0xb4) = 0xc;
        }
        else {
          uVar8 = *(undefined2 *)(iVar2 + 0xb4);
          uVar6 = *(ushort *)(iVar2 + 0xb6);
        }
      }
      else {
        uVar7 = *(undefined2 *)(iVar2 + 0xa8);
        uVar8 = *(undefined2 *)(iVar2 + 0xb4);
        uVar6 = *(ushort *)(iVar2 + 0xb6);
      }
      uVar4 = *(undefined4 *)(iVar2 + 0xac);
      uVar5 = *(undefined4 *)(iVar2 + 0xb0);
      puVar3[7] = uVar6;
      *(undefined4 *)(puVar3 + 2) = uVar4;
      *(undefined4 *)(puVar3 + 4) = uVar5;
      *puVar3 = uVar7;
      puVar3[6] = uVar8;
      *(undefined1 *)(puVar3 + 8) = *(undefined1 *)(iVar2 + 0xb8);
      CsrPmemFree(*(undefined4 *)(iVar9 + 0xc));
      CsrBtCmMapScoPcmRes_struct
                (*(undefined4 *)(iVar2 + 8),*(undefined1 *)(iVar9 + 8),puVar3,
                 *(undefined1 *)(iVar2 + 0x98),*(undefined1 *)(iVar9 + 0x12));
      if (iVar1 == __stack_chk_guard) {
        CsrBtCmPutMessageDownstream();
        return;
      }
      goto LAB_0017b3fa;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0017b3fa:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
