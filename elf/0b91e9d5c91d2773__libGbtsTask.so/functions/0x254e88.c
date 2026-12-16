// 功能：实现 CsrBtHcishimInsertLengthByOpcode：设置、写入或发送数据；调用 __stack_chk_fail，操作全局量 DAT_0031d5a8、DAT_0031d514，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHcishimInsertLengthByOpcode
// 地址：0x254e88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHcishimInsertLengthByOpcode(ushort *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  uVar4 = (uint)*param_1;
  uVar3 = uVar4 & 0xfc00;
  uVar2 = uVar4 & 0x3ff;
  if (uVar3 == 0x1000) {
    *(undefined *)(param_1 + 1) = (&DAT_0031d5a8)[uVar2];
  }
  else if (uVar3 < 0x1001) {
    if (uVar3 == 0x800) {
      *(undefined *)(param_1 + 1) = (&DAT_0031d514)[uVar2];
    }
    else if (uVar3 == 0xc00) {
      *(undefined *)(param_1 + 1) = (&DAT_0031d528)[uVar2];
    }
    else if (uVar3 == 0x400) {
      *(undefined *)(param_1 + 1) = (&DAT_0031d4cc)[uVar2];
    }
  }
  else if (uVar3 == 0x1800) {
    *(undefined *)(param_1 + 1) = (&DAT_0031d5c4)[uVar2];
  }
  else if (uVar3 == 0x2000) {
    *(undefined *)(param_1 + 1) = (&DAT_0031d5d0)[uVar2];
  }
  else if (uVar3 == 0x1400) {
    *(undefined *)(param_1 + 1) = (&DAT_0031d5b4)[uVar2];
  }
  if (uVar4 == 0xc11) {
    *(char *)(param_1 + 1) = (char)param_1[2] * '\x18' + '\x01';
  }
  else if (uVar4 < 0xc12) {
    if (uVar4 == 0xc05) {
      if ((char)param_1[2] == '\0') {
        *(undefined1 *)(param_1 + 1) = 1;
      }
      else {
        if (*(char *)((int)param_1 + 5) == '\0') {
          *(undefined1 *)(param_1 + 1) = 2;
        }
        if ((char)param_1[2] == '\x02') {
          *(char *)(param_1 + 1) = (char)param_1[1] + '\x01';
        }
      }
    }
  }
  else if (uVar4 == 0xc35) {
    *(char *)(param_1 + 1) = (char)param_1[2] * '\x04' + '\x01';
  }
  else if (uVar4 == 0xc76) {
    *(char *)(param_1 + 1) = (char)param_1[3] + '\x01';
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
