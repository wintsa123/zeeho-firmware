// 功能：实现 CsrBtSdUtilIsUpdatedNameRequired：检查条件或比较数据并返回判断结果；调用 CsrBtSdInfoCheckTag、CsrBtSdUtilCheckSearchInstConfig、__stack_chk_fail，操作全局量 LAB_00192a2a、LAB_00192a36，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdUtilIsUpdatedNameRequired
// 地址：0x1929bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilIsUpdatedNameRequired(int param_1,int param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtSdInfoCheckTag(*(undefined2 *)(param_2 + 0xd4),*(undefined4 *)(param_2 + 0xd8),9);
  *param_3 = (char)iVar2;
  if (iVar2 == 0) {
    if (*(short *)(param_2 + 0x70) != 0) {
      iVar2 = CsrBtSdInfoCheckTag(*(short *)(param_2 + 0x70),param_2 + 0x72,9);
      *param_3 = (char)iVar2;
      if (iVar2 != 0) goto LAB_00192a2a;
    }
    if (*(short *)(param_2 + 0x30) != 0) {
      iVar2 = CsrBtSdInfoCheckTag(*(short *)(param_2 + 0x30),param_2 + 0x32,9);
      *param_3 = (char)iVar2;
      if (iVar2 != 0) goto LAB_00192a2a;
    }
  }
  else {
LAB_00192a2a:
    *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x10;
  }
  if ((*(char *)(param_1 + 0x70) == '\0') || ((*(uint *)(param_2 + 0x18) & 0x30) != 0)) {
    iVar2 = CsrBtSdUtilCheckSearchInstConfig(param_1,0x100,1);
    if (iVar2 != 0) {
      uVar3 = 0;
      goto LAB_00192a36;
    }
    uVar3 = 0;
    if ((*param_3 != '\0') || (*(int *)(param_2 + 0x18) << 0x1a < 0)) goto LAB_00192a36;
  }
  uVar3 = 1;
LAB_00192a36:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
