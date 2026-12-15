// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、av_malloc、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004169c
// 地址：0x4169c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0004169c(uint *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint __c;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  char acStack_f4 [68];
  char acStack_b0 [68];
  byte abStack_6c [72];

  if ((param_2 == 0) || (param_1[7] == 0)) {
    uVar9 = param_2 + 0x82;
    bVar3 = false;
    puVar7 = param_1 + 5;
    while( true ) {
      __c = *param_1;
      uVar8 = param_1[1];
      if (bVar3) {
        uVar6 = __c;
      }
      else {
        uVar6 = uVar8;
        uVar8 = 0;
      }
      memset(acStack_f4,0,0x41);
      memset(acStack_b0,0,0x41);
      memset(abStack_6c,__c,0x41);
      while ((int)uVar8 < (int)uVar6) {
        cVar1 = *(char *)(param_1[3] + uVar8);
        iVar5 = (int)cVar1;
        cVar2 = *(char *)(param_1[4] + uVar8);
        iVar4 = (int)cVar2;
        if (abStack_6c[iVar5] == __c) {
          abStack_6c[iVar5] = (byte)uVar8;
        }
        uVar8 = uVar8 + 1;
        if (acStack_f4[iVar5] < iVar4) {
          acStack_f4[iVar5] = cVar2;
        }
        if (acStack_b0[iVar4] < iVar5) {
          acStack_b0[iVar4] = cVar1;
        }
      }
      if (param_2 == 0) {
        uVar8 = av_malloc(0x41);
        puVar7[2] = uVar8;
      }
      else {
        puVar7[2] = uVar9 - 0x82;
      }
      memcpy((void *)puVar7[2],acStack_f4,0x41);
      if (param_2 == 0) {
        uVar8 = av_malloc(0x41);
        puVar7[4] = uVar8;
      }
      else {
        puVar7[4] = uVar9 - 0x41;
      }
      memcpy((void *)puVar7[4],acStack_b0,0x41);
      if (param_2 == 0) {
        uVar8 = av_malloc(0x41);
        *puVar7 = uVar8;
      }
      else {
        *puVar7 = uVar9;
      }
      uVar9 = uVar9 + 0xc3;
      memcpy((void *)*puVar7,abStack_6c,0x41);
      if (bVar3) break;
      bVar3 = true;
      puVar7 = puVar7 + 1;
    }
  }
  return;
}
