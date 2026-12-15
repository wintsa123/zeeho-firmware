// 功能：实现 CsrBtSdFreeDownstreamMessageContents：输出日志或调试信息；调用 block、CsrPmemFree、__stack_chk_fail，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：CsrBtSdFreeDownstreamMessageContents
// 地址：0x18e76c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018e858) */
/* WARNING: Removing unreachable block (ram,0x0018e882) */

void CsrBtSdFreeDownstreamMessageContents(int param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar2 = __stack_chk_guard;
  if (param_1 == 0x11e) {
    switch(*param_2) {
    case 3:
      CsrPmemFree(*(undefined4 *)(param_2 + 0x12));
      param_2[0x12] = 0;
      param_2[0x13] = 0;
      break;
    default:
      sVar1 = *param_2;
      if (sVar1 == -0x7ffa) {
        iVar4 = *(int *)(param_2 + 6);
        if (*(int *)(param_2 + 4) != 0) {
          uVar5 = 0;
          do {
            uVar5 = uVar5 + 1;
            CsrPmemFree(*(undefined4 *)(iVar4 + 0x10));
            uVar3 = *(uint *)(param_2 + 4);
            *(undefined4 *)(iVar4 + 0x10) = 0;
            iVar4 = iVar4 + 0x18;
          } while (uVar5 < uVar3);
          iVar4 = *(int *)(param_2 + 6);
        }
        CsrPmemFree(iVar4);
        iVar4 = __stack_chk_guard;
        param_2[6] = 0;
        param_2[7] = 0;
        if (iVar2 != iVar4) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      if (sVar1 == -0x7fee) {
        return;
      }
      if (sVar1 != -0x7ffb) {
        return;
      }
      iVar4 = *(int *)(param_2 + 4);
      if (*(int *)(param_2 + 2) != 0) {
        uVar5 = 0;
        do {
          uVar5 = uVar5 + 1;
          CsrPmemFree(*(undefined4 *)(iVar4 + 0x10));
          uVar3 = *(uint *)(param_2 + 2);
          *(undefined4 *)(iVar4 + 0x10) = 0;
          iVar4 = iVar4 + 0x18;
        } while (uVar5 < uVar3);
        iVar4 = *(int *)(param_2 + 4);
      }
      CsrPmemFree(iVar4);
      iVar4 = __stack_chk_guard;
      param_2[4] = 0;
      param_2[5] = 0;
      if (iVar2 != iVar4) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    case 5:
    case 8:
    case 0xe:
      CsrPmemFree(*(undefined4 *)(param_2 + 10));
      param_2[10] = 0;
      param_2[0xb] = 0;
      break;
    case 10:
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
