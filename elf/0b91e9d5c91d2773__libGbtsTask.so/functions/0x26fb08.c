// 功能：实现 L2CA_AclReassemble：处理相关业务逻辑；调用 CsrMblkGetLength、CHME_GetConHandle、CsrGeneralWarningWithInfo、CsrMblkDestroy、CsrMblkJoinChain，使用字符串 "BLUESTACK_WARNING"，并访问全局量 LAB_0026fc86，根据条件分支处理。
// 名称：L2CA_AclReassemble
// 地址：0x26fb08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_AclReassemble(uint param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;

  iVar3 = __stack_chk_guard;
  uVar4 = CsrMblkGetLength(param_2);
  iVar5 = CHME_GetConHandle(param_1 & 0xfff);
  if (iVar5 == 0) {
    uVar10 = 0x42;
LAB_0026fc86:
    iVar7 = 0;
    CsrGeneralWarningWithInfo(0,0x202,0,"BLUESTACK_WARNING",&DAT_0031ece4,uVar10);
    CsrMblkDestroy(param_2);
  }
  else {
    if ((param_1 & 0x3000) == 0x1000) {
      if (*(int *)(iVar5 + 4) == 0) {
        CsrGeneralWarningWithInfo(0,0x202,0,"BLUESTACK_WARNING",&DAT_0031ece4,0x9a);
        CsrMblkDestroy(param_2);
        iVar7 = 0;
        goto LAB_0026fbd2;
      }
      if (*(int *)(iVar5 + 8) + 4U < *(int *)(iVar5 + 0xc) + uVar4) {
        iVar7 = 0;
        CsrGeneralWarningWithInfo(0,0x202,0,"BLUESTACK_WARNING",&DAT_0031ece4,0x8c);
        CsrMblkDestroy(param_2);
        CsrMblkDestroy(*(undefined4 *)(iVar5 + 4));
        *(undefined4 *)(iVar5 + 4) = 0;
        goto LAB_0026fbd2;
      }
      param_2 = CsrMblkJoinChain(*(int *)(iVar5 + 4),param_2);
      *(int *)(iVar5 + 4) = param_2;
      *(uint *)(iVar5 + 0xc) = uVar4 + *(int *)(iVar5 + 0xc);
LAB_0026fbc0:
      iVar7 = param_2;
      if (param_2 != 0) {
        if (*(int *)(iVar5 + 0xc) == *(int *)(iVar5 + 8) + 4) {
          *(undefined4 *)(iVar5 + 4) = 0;
        }
        else {
          iVar7 = 0;
        }
      }
      goto LAB_0026fbd2;
    }
    if (*(int *)(iVar5 + 4) != 0) {
      CsrGeneralWarningWithInfo(0,0x202,0,"BLUESTACK_WARNING",&DAT_0031ece4,0x54);
      CsrMblkDestroy(*(undefined4 *)(iVar5 + 4));
      *(undefined4 *)(iVar5 + 4) = 0;
    }
    if (uVar4 < 4) {
      uVar10 = 0x5d;
    }
    else {
      puVar6 = (ushort *)CsrMblkMap(param_2,0,4);
      if (puVar6 == (ushort *)0x0) {
        uVar10 = 0x68;
        goto LAB_0026fc86;
      }
      uVar1 = puVar6[1];
      uVar2 = *puVar6;
      CsrMblkUnmap(param_2,puVar6);
      iVar7 = CIDME_GetCidcbWithHandle(iVar5,uVar1);
      if (iVar7 == 0) {
        uVar8 = 0x403;
        uVar9 = 0x3fd;
      }
      else {
        uVar9 = (uint)*(ushort *)(iVar7 + 0xc);
        uVar8 = uVar9 + 6;
      }
      if (uVar2 <= uVar8) {
        if ((int)uVar4 <= (int)(uVar9 + 10)) {
          *(uint *)(iVar5 + 8) = (uint)uVar2;
          *(uint *)(iVar5 + 0xc) = uVar4;
          *(int *)(iVar5 + 4) = param_2;
          goto LAB_0026fbc0;
        }
      }
      uVar10 = 0x7b;
    }
    CsrGeneralWarningWithInfo(0,0x202,0,"BLUESTACK_WARNING",&DAT_0031ece4,uVar10);
    iVar7 = 0;
    CsrMblkDestroy(param_2);
  }
LAB_0026fbd2:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar7);
  }
  return;
}
