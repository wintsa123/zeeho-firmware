// 功能：实现 CsrTmBlueCoreBuildBccmdPsSetMsg：设置、写入或发送数据；调用 CsrPmemAlloc、CsrBccmdPsKeyCommandBuild，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrTmBlueCoreBuildBccmdPsSetMsg
// 地址：0x297088
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreBuildBccmdPsSetMsg(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_1a [2];

  if (param_4 == 0) {
    puVar1 = (undefined1 *)0x0;
    iVar4 = 0;
  }
  else {
    iVar4 = (param_3 & 0x7fff) << 1;
    puVar1 = (undefined1 *)CsrPmemAlloc(iVar4);
    puVar2 = puVar1;
    for (uVar3 = 0; uVar3 < param_3; uVar3 = uVar3 + 1 & 0xffff) {
      *puVar2 = *(undefined1 *)(param_4 + uVar3 * 2);
      puVar2[1] = (char)((ushort)*(undefined2 *)(param_4 + uVar3 * 2) >> 8);
      puVar2 = puVar2 + 2;
    }
  }
  CsrBccmdPsKeyCommandBuild(2,0,param_1,param_2,iVar4,puVar1,auStack_1a);
  return;
}
