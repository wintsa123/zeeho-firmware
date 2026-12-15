// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00195738，使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，并访问全局量 DAT_003624dc，根据条件分支处理。
// 名称：FUN_001a22dc
// 地址：0x1a22dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001a22dc(undefined4 param_1,byte *param_2,uint param_3,undefined4 *param_4,size_t *param_5)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *__s;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  byte abStack_2c [8];

  *param_4 = 0;
  *param_5 = 0;
  if (param_3 == 0) {
    param_3 = strlen((char *)param_2);
  }
  if ((0x3fffffff < param_3) ||
     (__s = (char *)(*DAT_003624dc)((param_3 << 2) / 3 + 4), pcVar3 = __s, __s == (char *)0x0)) {
    return 0x1b;
  }
joined_r0x001a2040:
  do {
    if (param_3 == 0) {
      *pcVar3 = '\0';
      *param_4 = __s;
      (*DAT_003624e0)(0);
      sVar5 = strlen(__s);
      *param_5 = sVar5;
      return 0;
    }
    pbVar8 = param_2 + 1;
    abStack_2c[0] = *param_2;
    if (param_3 == 1) {
      iVar4 = 1;
LAB_001a211e:
      iVar7 = iVar4;
      pbVar9 = abStack_2c + iVar4;
      do {
        bVar10 = iVar7 != 2;
        *pbVar9 = 0;
        iVar7 = 2;
        pbVar9 = pbVar9 + 1;
      } while (bVar10);
      param_3 = 0;
    }
    else {
      abStack_2c[1] = param_2[1];
      pbVar8 = param_2 + 2;
      if (param_3 == 2) {
        iVar4 = 2;
        goto LAB_001a211e;
      }
      abStack_2c[2] = param_2[2];
      param_3 = param_3 - 3;
      pbVar8 = param_2 + 3;
      iVar4 = 3;
    }
    cVar1 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_"[abStack_2c[0] >> 2];
    uVar6 = (abStack_2c[1] & 0xf) << 2 | (uint)(abStack_2c[2] >> 6);
    cVar2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_"
            [(abStack_2c[0] & 3) << 4 | (uint)(abStack_2c[1] >> 4)];
    param_2 = pbVar8;
    if (iVar4 == 1) {
      FUN_00195738(pcVar3,5,"%c%c==",cVar1,cVar2);
LAB_001a2060:
      pcVar3 = pcVar3 + 4;
      goto joined_r0x001a2040;
    }
    if (iVar4 == 2) {
      FUN_00195738(pcVar3,5,"%c%c%c=",cVar1,cVar2,
                   "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_"[uVar6]);
      goto LAB_001a2060;
    }
    FUN_00195738(pcVar3,5,"%c%c%c%c",cVar1,cVar2,
                 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_"[uVar6],
                 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_"
                 [abStack_2c[2] & 0x3f]);
    pcVar3 = pcVar3 + 4;
  } while( true );
}
