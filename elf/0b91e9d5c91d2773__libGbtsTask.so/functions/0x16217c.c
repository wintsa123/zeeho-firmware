// 功能：实现 ObexUtilGetInstIdentifierFromCmUpstreamMessage：输出日志或调试信息；调用 __stack_chk_fail，操作全局量 PTR_LAB_0015a458_1_00465710、LAB_001621b4，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilGetInstIdentifierFromCmUpstreamMessage
// 地址：0x16217c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilGetInstIdentifierFromCmUpstreamMessage(ushort *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  bool bVar6;

  iVar1 = __stack_chk_guard;
  *param_2 = 0;
  uVar4 = (uint)*param_1;
  if (uVar4 < 0x800e) {
    pcVar5 = (code *)(&PTR_LAB_0015a458_1_00465710)[uVar4 ^ 0x8000];
    bVar6 = false;
    if (pcVar5 == (code *)0x0) goto LAB_001621b4;
  }
  else {
    uVar3 = uVar4 + 0x7e00 & 0xffff;
    if (uVar3 < 0xe) {
      pcVar5 = (code *)(&PTR_LAB_0015a748_1_00465748)[uVar3];
      if (pcVar5 == (code *)0x0) {
        bVar6 = false;
        goto LAB_001621b4;
      }
    }
    else {
      uVar3 = uVar4 + 0x7f00 & 0xffff;
      if (10 < uVar3) {
        bVar6 = uVar4 == 0x8739;
        if (bVar6) {
          *param_2 = (char)param_1[1];
        }
        goto LAB_001621b4;
      }
      pcVar5 = *(code **)(&DAT_00465780 + uVar3 * 4);
      if (pcVar5 == (code *)0x0) {
        bVar6 = false;
        goto LAB_001621b4;
      }
    }
  }
  uVar2 = (*pcVar5)();
  bVar6 = true;
  *param_2 = uVar2;
LAB_001621b4:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar6);
  }
  return;
}
