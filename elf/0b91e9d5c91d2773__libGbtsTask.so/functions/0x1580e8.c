// 功能：实现 CsrBtOpsGetNextResHandler：查询、读取或获取所需数据；调用 ObexUtilServGetResponse、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtOpsGetNextResHandler
// 地址：0x1580e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpsGetNextResHandler(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if ((*(byte *)(param_2 + 2) & 0x7f) == 0x20 && *(char *)(param_2 + 3) == '\0') {
    *(undefined1 *)(param_2 + 2) = 0x10;
  }
  *(char *)(param_1 + 0xf) = *(char *)(param_2 + 3);
  if (*(char *)(param_2 + 0xc) == '\0') {
    uVar2 = 0xff;
  }
  else {
    uVar2 = 1;
  }
  ObexUtilServGetResponse
            (*(undefined4 *)(param_1 + 4),*(undefined1 *)(param_2 + 2),param_2 + 8,
             *(undefined2 *)(param_2 + 4),uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
