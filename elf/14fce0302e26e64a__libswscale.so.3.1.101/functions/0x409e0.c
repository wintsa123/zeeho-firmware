// 功能：实现 sws_getDefaultFilter：查询、读取或获取所需数据；调用 av_malloc、sws_getIdentityVec、sws_getGaussianVec、sws_scaleVec、sws_addVec，根据条件分支处理，返回处理结果。
// 名称：sws_getDefaultFilter
// 地址：0x409e0
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00040aca */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 * sws_getDefaultFilter(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 in_d0;
  float fVar4;
  undefined8 in_d1;
  float fVar5;
  undefined8 in_d2;
  float fVar6;

  fVar4 = (float)((ulonglong)in_d0 >> 0x20);
  fVar5 = (float)((ulonglong)in_d1 >> 0x20);
  fVar6 = (float)((ulonglong)in_d2 >> 0x20);
  puVar1 = (undefined4 *)av_malloc(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if ((float)in_d0 == 0.0) {
    uVar2 = sws_getIdentityVec();
    *puVar1 = uVar2;
    uVar2 = sws_getIdentityVec();
    puVar1[1] = uVar2;
  }
  else {
    uVar3 = SUB84((double)(float)in_d0,0);
    uVar2 = sws_getGaussianVec(uVar3,fVar4,0);
    *puVar1 = uVar2;
    uVar2 = sws_getGaussianVec(uVar3,fVar4,0);
    puVar1[1] = uVar2;
  }
  if (fVar4 == 0.0) {
    uVar2 = sws_getIdentityVec();
    puVar1[2] = uVar2;
    uVar2 = sws_getIdentityVec();
    puVar1[3] = uVar2;
  }
  else {
    uVar2 = sws_getGaussianVec(SUB84((double)fVar4,0),fVar4,0);
    puVar1[2] = uVar2;
    uVar2 = sws_getGaussianVec(SUB84((double)fVar4,0),fVar4,0);
    puVar1[3] = uVar2;
  }
  if (fVar5 != 0.0) {
    uVar2 = sws_getIdentityVec();
    uVar3 = SUB84((double)-fVar5,0);
    sws_scaleVec(uVar3,puVar1[2]);
    sws_scaleVec(uVar3,puVar1[3]);
    sws_addVec(puVar1[2],uVar2);
    sws_addVec(puVar1[3],uVar2);
    sws_freeVec(uVar2);
  }
  if ((float)in_d1 != 0.0) {
    uVar2 = sws_getIdentityVec();
    uVar3 = SUB84((double)-(float)in_d1,0);
    sws_scaleVec(uVar3,*puVar1);
    sws_scaleVec(uVar3,puVar1[1]);
    sws_addVec(*puVar1,uVar2);
    sws_addVec(puVar1[1],uVar2);
    sws_freeVec(uVar2);
  }
  if ((float)in_d2 != 0.0) {
    sws_shiftVec(puVar1[2],(int)(longlong)((float)in_d2 + 0.5));
  }
  if (fVar6 != 0.0) {
    sws_shiftVec(puVar1[3],(int)(longlong)(fVar6 + 0.5));
  }
  sws_normalizeVec(0,puVar1[2]);
  sws_normalizeVec(0,puVar1[3]);
  sws_normalizeVec(0,*puVar1);
  sws_normalizeVec(0,puVar1[1]);
  if (param_1 != 0) {
    sws_printVec2(puVar1[2],0,0x30);
    sws_printVec2(*puVar1,0,0x30);
  }
  return puVar1;
}
