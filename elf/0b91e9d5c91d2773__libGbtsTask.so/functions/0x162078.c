// 功能：实现 ObexUtilUpdateLengthHeader：设置、写入或发送数据；调用 block、__stack_chk_fail、FUN_0015c830，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ObexUtilUpdateLengthHeader
// 地址：0x162078
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001620ac) */

void ObexUtilUpdateLengthHeader(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;

  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x50) = param_2;
  iVar2 = __stack_chk_guard;
  bVar1 = *(byte *)(param_1 + 0xb0);
  uVar4 = (uint)bVar1;
  if (uVar4 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0xb1) != '\x0f') {
    pcVar3 = (char *)(param_1 + 0xb1);
    do {
      if (pcVar3 == (char *)((uVar4 - 1 & 0xff) + 0xb1 + param_1)) {
        *(undefined1 *)(param_1 + uVar4 + 0xb1) = 0xf;
        *(byte *)(param_1 + 0xb0) = bVar1 + 1;
        break;
      }
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '\x0f');
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_0015c830(param_1,0);
  return;
}
