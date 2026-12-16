// 功能：实现 AppendDomainName：设置、写入或发送数据；调用 DomainNameLengthLimit，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：AppendDomainName
// 地址：0x151cdc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined1 * AppendDomainName(int param_1,byte *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  uint uVar5;

  iVar1 = DomainNameLengthLimit(param_1,param_1 + 0x100);
  uVar5 = (uint)*param_2;
  puVar2 = (undefined1 *)(iVar1 + -1 + param_1);
  if (uVar5 != 0) {
    puVar3 = puVar2 + uVar5 + 1;
    for (; pbVar4 = param_2, puVar3 <= (undefined1 *)(param_1 + 0xff); puVar3 = puVar3 + uVar5 + 1)
    {
      while( true ) {
        pbVar4 = pbVar4 + 1;
        puVar3 = puVar2 + 1;
        *puVar2 = (char)uVar5;
        puVar2 = puVar3;
        if ((int)(uint)*param_2 < (int)pbVar4 - (int)param_2) break;
        uVar5 = (uint)*pbVar4;
      }
      *puVar3 = 0;
      uVar5 = (uint)*pbVar4;
      if (uVar5 == 0) {
        return puVar3;
      }
      param_2 = pbVar4;
    }
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}
