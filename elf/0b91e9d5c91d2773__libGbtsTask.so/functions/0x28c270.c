// 功能：实现 CsrBtUtilSdpExtractDataElementSequence：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtUtilSdpExtractDataElementSequence
// 地址：0x28c270
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdpExtractDataElementSequence(char *param_1,int param_2,uint *param_3,ushort *param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;

  iVar3 = __stack_chk_guard;
  bVar2 = param_2 != 0 && param_1 != (char *)0x0;
  uVar4 = (uint)bVar2;
  if (param_2 == 0 || param_1 == (char *)0x0) {
    *param_3 = uVar4;
    *param_4 = (ushort)bVar2;
  }
  else {
    cVar1 = *param_1;
    if (cVar1 == '5') {
      uVar4 = 1;
      *param_3 = (uint)(byte)param_1[1];
      *param_4 = 2;
    }
    else if (cVar1 == '6') {
      uVar4 = 1;
      *param_3 = (uint)CONCAT11(param_1[1],param_1[2]);
      *param_4 = 3;
    }
    else if (cVar1 == '7') {
      uVar4 = 1;
      *param_3 = (uint)(byte)param_1[2] << 0x10 | (uint)(byte)param_1[3] << 8 |
                 (uint)(byte)param_1[4] | (uint)(byte)param_1[1] << 0x18;
      *param_4 = 5;
    }
    else {
      uVar4 = 0;
    }
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
