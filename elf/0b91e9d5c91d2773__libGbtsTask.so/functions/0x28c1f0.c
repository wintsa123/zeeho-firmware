// 功能：实现 CsrBtUtilSdpExtractString：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtUtilSdpExtractString
// 地址：0x28c1f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdpExtractString
               (char *param_1,int param_2,uint *param_3,ushort *param_4,ushort *param_5)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;

  iVar6 = __stack_chk_guard;
  bVar5 = param_2 != 0 && param_1 != (char *)0x0;
  uVar7 = (uint)bVar5;
  if (param_2 == 0 || param_1 == (char *)0x0) {
    *param_3 = uVar7;
    uVar4 = (ushort)bVar5;
    *param_4 = uVar4;
    *param_5 = uVar4;
  }
  else if ((*param_1 - 0x25U & 0xdf) == 0) {
    bVar3 = param_1[1];
    uVar7 = 1;
    *param_4 = (ushort)bVar3;
    *param_3 = (uint)(param_1 + 2);
    *param_5 = bVar3 + 2;
  }
  else if ((*param_1 - 0x26U & 0xdf) == 0) {
    cVar1 = param_1[1];
    cVar2 = param_1[2];
    uVar7 = 1;
    *param_4 = CONCAT11(cVar1,cVar2);
    *param_3 = (uint)(param_1 + 3);
    *param_5 = CONCAT11(cVar1,cVar2) + 3;
  }
  else {
    uVar7 = 0;
  }
  if (iVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
