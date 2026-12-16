// 功能：实现 sws_shiftVec：处理相关业务逻辑；调用 sws_getConstVec、av_free、software_udf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sws_shiftVec
// 地址：0x40640
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void sws_shiftVec(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  int iVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  int iVar8;
  undefined4 uVar9;

  iVar8 = param_1[1] + ((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f)) * 2;
  piVar2 = (int *)sws_getConstVec(0,iVar8);
  if (piVar2 == (int *)0x0) {
    av_free(*param_1);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x406ba);
    (*pcVar1)();
  }
  iVar5 = param_1[1];
  if (iVar5 < 1) {
    puVar3 = (undefined4 *)*param_1;
  }
  else {
    puVar3 = (undefined4 *)*param_1;
    puVar4 = (undefined4 *)(*piVar2 + (((iVar8 + -1) / 2 - (iVar5 + -1) / 2) - param_2) * 8);
    puVar6 = puVar3;
    do {
      puVar7 = puVar6 + 2;
      uVar9 = puVar6[1];
      *puVar4 = *puVar6;
      puVar4[1] = uVar9;
      puVar4 = puVar4 + 2;
      puVar6 = puVar7;
    } while (puVar3 + iVar5 * 2 != puVar7);
  }
  av_free(puVar3);
  iVar8 = *piVar2;
  iVar5 = piVar2[1];
  *param_1 = iVar8;
  param_1[1] = iVar5;
  av_free(piVar2,extraout_r1,iVar8,param_4);
  return;
}
