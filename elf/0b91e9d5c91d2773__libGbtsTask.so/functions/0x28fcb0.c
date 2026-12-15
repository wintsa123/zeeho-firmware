// 功能：实现 CsrBtSdcGetUint16Direct：查询、读取或获取所需数据；调用 CsrBtSdcGetAttribute、__stack_chk_fail，操作全局量 LAB_0028fce8，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdcGetUint16Direct
// 地址：0x28fcb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdcGetUint16Direct(uint param_1,int param_2,undefined4 param_3,undefined2 *param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte local_25;
  int local_20;

  iVar2 = __stack_chk_guard;
  iVar3 = CsrBtSdcGetAttribute();
  if (iVar3 != 0) {
    if (local_25 == 0x30) {
      pbVar1 = (byte *)(param_2 + local_20);
      local_20 = local_20 + 1;
      local_25 = *pbVar1 & 0xf8;
    }
    if ((local_25 == 8) && (local_20 + 1U < param_1)) {
      uVar4 = 1;
      *param_4 = CONCAT11(*(undefined1 *)(param_2 + local_20),
                          *(undefined1 *)(param_2 + local_20 + 1U));
      goto LAB_0028fce8;
    }
  }
  uVar4 = 0;
LAB_0028fce8:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
