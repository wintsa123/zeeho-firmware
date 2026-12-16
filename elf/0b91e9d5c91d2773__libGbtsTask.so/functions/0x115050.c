// 功能：实现 AACGetNextFrame：查询、读取或获取所需数据；调用 CsrPmemFree、GetAdtsAudioMuxElement、GetAdifAudioMuxElement、__stack_chk_fail，操作全局量 DAT_0047b218、DAT_0047b21c，根据条件分支处理，读写参数对象字段。
// 名称：AACGetNextFrame
// 地址：0x115050
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void AACGetNextFrame(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(*param_1);
  iVar3 = DAT_0047b218;
  *(undefined4 *)(DAT_0047b21c + 0x14) = 0;
  if (*(char *)(iVar3 + 0xc) == '\0') {
    iVar3 = GetAdtsAudioMuxElement(1);
    *param_1 = iVar3;
  }
  else {
    iVar3 = GetAdifAudioMuxElement();
    *param_1 = iVar3;
  }
  iVar2 = __stack_chk_guard;
  *(int *)(DAT_0047b230 + 4) = iVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*param_1 != 0);
  }
  return;
}
