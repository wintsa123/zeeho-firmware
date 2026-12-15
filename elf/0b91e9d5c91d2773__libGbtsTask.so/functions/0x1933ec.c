// 功能：实现 CsrBtSdUtilEirCountTags：检查条件或比较数据并返回判断结果；调用 CsrBtSdUtilEirValidate、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtSdUtilEirCountTags
// 地址：0x1933ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilEirCountTags(uint param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = CsrBtSdUtilEirValidate(param_2,param_1);
  cVar2 = '\0';
  if (iVar3 != 0) {
    if (param_1 == 0) {
      cVar2 = '\0';
    }
    else {
      uVar4 = 0;
      cVar2 = '\0';
      do {
        cVar2 = cVar2 + '\x01';
        uVar4 = uVar4 + *(byte *)(param_2 + uVar4) + 1;
      } while (uVar4 < param_1);
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar2);
  }
  return;
}
