// 功能：实现 CsrBtSdInfoGetTag：查询、读取或获取所需数据；调用 __stack_chk_fail，操作全局量 LAB_0018f1c8、LAB_0018f1ce，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdInfoGetTag
// 地址：0x18f178
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdInfoGetTag(int param_1,int param_2,int *param_3,uint param_4)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  if (4 < param_1) {
    iVar4 = 0;
    if (*(ushort *)(param_2 + 2) == param_4) {
      iVar3 = 1;
    }
    else {
      do {
        iVar4 = iVar4 + CONCAT11(*(undefined1 *)(param_2 + iVar4 + 1),
                                 *(undefined1 *)(param_2 + iVar4)) + 2;
        if (param_1 <= iVar4 + 4) goto LAB_0018f1c8;
      } while (*(ushort *)(param_2 + iVar4 + 2) != param_4);
      iVar3 = iVar4 + 1;
    }
    if ((int)(uint)CONCAT11(*(undefined1 *)(param_2 + iVar3),*(undefined1 *)(param_2 + iVar4)) <
        (param_1 - iVar4) + -1) {
      *param_3 = iVar4 + 4 + param_2;
      sVar2 = CONCAT11(*(undefined1 *)(param_2 + iVar3),*(undefined1 *)(param_2 + iVar4)) + -2;
      goto LAB_0018f1ce;
    }
  }
LAB_0018f1c8:
  sVar2 = 0;
  *param_3 = 0;
LAB_0018f1ce:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar2);
  }
  return;
}
