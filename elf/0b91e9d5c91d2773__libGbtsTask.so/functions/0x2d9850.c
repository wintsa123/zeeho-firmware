// 功能：实现 CsrBtGattFreeDownstreamMessageContents：输出日志或调试信息；调用 block、CsrPmemFree、__stack_chk_fail，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：CsrBtGattFreeDownstreamMessageContents
// 地址：0x2d9850
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002d9986) */

void CsrBtGattFreeDownstreamMessageContents(int param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar2 = __stack_chk_guard;
  if (param_1 == 0x131) {
    switch(*param_2) {
    case 6:
    case 7:
      CsrPmemFree(*(undefined4 *)(param_2 + 10));
      param_2[10] = 0;
      param_2[0xb] = 0;
      break;
    default:
      uVar1 = *param_2;
      if (uVar1 == 0xb) {
        if (*(int *)(param_2 + 6) != 0) {
          CsrPmemFree();
          param_2[6] = 0;
          param_2[7] = 0;
        }
        iVar3 = *(int *)(param_2 + 10);
        if (iVar3 != 0) {
          if ((char)param_2[8] != '\0') {
            uVar6 = 0;
            do {
              iVar5 = uVar6 * 8;
              uVar6 = uVar6 + 1 & 0xff;
              CsrPmemFree(*(undefined4 *)(iVar3 + iVar5 + 4));
              iVar3 = *(int *)(param_2 + 10);
            } while (uVar6 < (byte)param_2[8]);
          }
          CsrPmemFree();
          param_2[10] = 0;
          param_2[0xb] = 0;
        }
        if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      if (uVar1 < 0xc) {
        if (uVar1 == 4) {
          iVar3 = *(int *)(param_2 + 4);
          while (iVar3 != 0) {
            iVar5 = *(int *)(iVar3 + 0x20);
            CsrPmemFree(*(undefined4 *)(iVar3 + 0x1c));
            *(undefined4 *)(iVar3 + 0x1c) = 0;
            *(undefined4 *)(iVar3 + 0x20) = 0;
            CsrPmemFree(iVar3);
            iVar3 = iVar5;
          }
          if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
      }
      else {
        if (uVar1 == 0x14) {
          iVar5 = 0;
          uVar6 = 0;
          iVar3 = *(int *)(param_2 + 8);
          if (param_2[7] != 0) {
            do {
              uVar6 = uVar6 + 1;
              CsrPmemFree(*(undefined4 *)(iVar3 + iVar5 + 8));
              uVar1 = param_2[7];
              iVar3 = *(int *)(param_2 + 8);
              iVar4 = iVar3 + iVar5;
              iVar5 = iVar5 + 0xc;
              *(undefined4 *)(iVar4 + 8) = 0;
            } while (uVar6 < uVar1);
          }
          CsrPmemFree();
          iVar3 = __stack_chk_guard;
          param_2[8] = 0;
          param_2[9] = 0;
          if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
        if (uVar1 == 0x8007) {
          iVar5 = 0;
          uVar6 = 0;
          iVar3 = *(int *)(param_2 + 0x12);
          if (param_2[0x10] != 0) {
            do {
              uVar6 = uVar6 + 1;
              CsrPmemFree(*(undefined4 *)(iVar3 + iVar5 + 8));
              uVar1 = param_2[0x10];
              iVar3 = *(int *)(param_2 + 0x12);
              iVar4 = iVar3 + iVar5;
              iVar5 = iVar5 + 0xc;
              *(undefined4 *)(iVar4 + 8) = 0;
            } while (uVar6 < uVar1);
          }
          CsrPmemFree();
          iVar3 = __stack_chk_guard;
          param_2[0x12] = 0;
          param_2[0x13] = 0;
          if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
      }
      return;
    case 9:
      CsrPmemFree(*(undefined4 *)(param_2 + 0xe));
      param_2[0xe] = 0;
      param_2[0xf] = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x12));
      param_2[0x12] = 0;
      param_2[0x13] = 0;
      break;
    case 0xc:
      CsrPmemFree(*(undefined4 *)(param_2 + 10));
      param_2[10] = 0;
      param_2[0xb] = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0xe));
      param_2[0xe] = 0;
      param_2[0xf] = 0;
      break;
    case 0x13:
      CsrPmemFree(*(undefined4 *)(param_2 + 8));
      param_2[8] = 0;
      param_2[9] = 0;
      break;
    case 0x1c:
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      param_2[6] = 0;
      param_2[7] = 0;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
