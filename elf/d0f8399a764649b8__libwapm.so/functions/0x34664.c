// 功能：实现 WebRtcNs_InitCore：初始化、分配或创建对象并建立所需关联；调用 memset、WebRtc_rdft、WebRtcNs_set_feature_extraction_parameters、WebRtcNs_set_policy_core，操作全局量 DAT_00046f64、LAB_000346a6，根据条件分支处理，包含循环遍历。
// 名称：WebRtcNs_InitCore
// 地址：0x34664
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcNs_InitCore(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;

  if ((param_1 == (int *)0x0) || (((param_2 != 8000 && (param_2 != 16000)) && (param_2 != 32000))))
  {
    return 0xffffffff;
  }
  *param_1 = param_2;
  param_1[3] = 0;
  if (param_2 == 8000) {
    param_1[1] = 0x50;
    param_1[2] = 0x50;
    param_1[5] = 0x80;
    param_1[8] = (int)&DAT_00046f64;
  }
  else {
    if ((param_2 != 16000) && (param_2 != 32000)) goto LAB_000346a6;
    param_1[1] = 0xa0;
    param_1[2] = 0xa0;
    param_1[5] = 0x100;
    param_1[8] = (int)&DAT_00047164;
  }
  param_1[4] = 0;
LAB_000346a6:
  iVar5 = param_1[5];
  piVar1 = param_1 + 9;
  param_1[6] = iVar5 / 2 + 1;
  param_1[0x7f9] = 0;
  memset(piVar1,0,0x400);
  WebRtc_rdft(iVar5,1,piVar1,param_1 + 0x7f9,param_1 + 0x879,param_2);
  memset(piVar1,0,0x400);
  memset(param_1 + 0x109,0,0x400);
  memset(param_1 + 0x17e4,0,0x400);
  memset(param_1 + 0x6f0,0,0x204);
  piVar1 = param_1 + 0x3ea;
  piVar3 = param_1 + 0x56d;
  do {
    *piVar3 = 0x41000000;
    piVar4 = piVar1 + 1;
    *piVar1 = 0x3e99999a;
    piVar1 = piVar4;
    piVar3 = piVar3 + 1;
  } while (piVar4 != param_1 + 0x56d);
  param_1[0x771] = 0x42;
  param_1[0x772] = 0x85;
  param_1[0x773] = 200;
  param_1[0x774] = 0;
  piVar1 = param_1 + 0x775;
  do {
    piVar3 = piVar1 + 1;
    *piVar1 = 0x3f800000;
    piVar1 = piVar3;
  } while (piVar3 != param_1 + 0x7f6);
  param_1[7] = 0;
  param_1[0xa88] = 0x3f000000;
  piVar1 = param_1 + 0x905;
  piVar3 = param_1 + 0xa07;
  piVar4 = param_1 + 0xb14;
  piVar6 = param_1 + 0x1763;
  do {
    piVar1[0x81] = 0;
    piVar2 = piVar1 + 1;
    *piVar1 = 0;
    *piVar3 = 0x3f000000;
    piVar3[0x89] = 0;
    *piVar6 = 0;
    *piVar4 = 0;
    piVar1 = piVar2;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
    piVar6 = piVar6 + 1;
  } while (param_1 + 0x986 != piVar2);
  param_1[0xa89] = 0x3f000000;
  param_1[0xa8a] = 0;
  param_1[0xa8b] = 0;
  param_1[0xa8c] = 0x3f000000;
  param_1[0xa8d] = 0x3f000000;
  param_1[0xa8e] = 0;
  param_1[0xa8f] = 0;
  piVar1 = param_1 + 0xbab;
  piVar3 = param_1 + 0x137b;
  do {
    piVar4 = piVar1 + 1;
    *piVar1 = 0;
    piVar1[1000] = 0;
    *piVar3 = 0;
    piVar1 = piVar4;
    piVar3 = piVar3 + 1;
  } while (param_1 + 0xf93 != piVar4);
  param_1[0x8f9] = -1;
  param_1[0x8fe] = 0x3f000000;
  param_1[0x8ff] = 0x3f000000;
  param_1[0x901] = 0x3f000000;
  param_1[0x900] = 0x3f800000;
  param_1[0x902] = 0x3f800000;
  param_1[0x903] = 0;
  param_1[0x904] = 0;
  param_1[0x8fa] = 2;
  param_1[0x8fb] = 500;
  param_1[0x8fc] = 0;
  param_1[0x8fd] = 500;
  param_1[0xb11] = 0;
  param_1[0xb12] = 0;
  param_1[0xb13] = 0;
  param_1[0xb95] = 0;
  param_1[0xb96] = 0;
  WebRtcNs_set_feature_extraction_parameters(param_1);
  WebRtcNs_set_policy_core(param_1,0);
  memset(param_1 + 0x209,0,0x780);
  param_1[0x3e9] = 1;
  return 0;
}
