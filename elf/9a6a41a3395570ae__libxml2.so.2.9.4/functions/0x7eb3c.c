// 功能：实现 xmlInitializeGlobalState：初始化、分配或创建对象并建立所需关联；调用 xmlNewMutex、xmlMutexLock、initdocbDefaultSAXHandler、inithtmlDefaultSAXHandler、initxmlDefaultSAXHandler，使用字符串 "20904"，并访问全局量 DAT_000f7ac8，根据条件分支处理。
// 名称：xmlInitializeGlobalState
// 地址：0x7eb3c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlInitializeGlobalState
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  if (DAT_000f7ac8 == 0) {
    DAT_000f7ac8 = xmlNewMutex();
  }
  xmlMutexLock();
  initdocbDefaultSAXHandler(param_1 + 0x21);
  inithtmlDefaultSAXHandler(param_1 + 0x3d);
  uVar2 = DAT_000f65d4;
  uVar1 = DAT_000f65d0;
  param_1[0x60] = 0;
  param_1[0x61] = uVar1;
  param_1[0x62] = uVar2;
  initxmlDefaultSAXHandler(param_1 + 5,1);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[2] = 0xb8d65;
  uVar4 = DAT_000f7acc;
  param_1[1] = 0xb8d61;
  param_1[100] = uVar4;
  param_1[3] = 0xb8d71;
  param_1[4] = 0xb8d7d;
  param_1[0x59] = free;
  uVar4 = DAT_000f6610;
  param_1[0x5a] = malloc;
  param_1[0x70] = malloc;
  param_1[0x6d] = uVar4;
  uVar7 = DAT_000f7ad0;
  uVar5 = DAT_000f65dc;
  uVar4 = DAT_000f65d8;
  param_1[0x66] = DAT_000f65e0;
  uVar8 = DAT_000f7adc;
  param_1[0x65] = uVar4;
  param_1[0x6c] = uVar5;
  uVar5 = DAT_000f7ad8;
  uVar4 = DAT_000f7ad4;
  param_1[0x6a] = uVar8;
  param_1[0x67] = uVar7;
  uVar7 = DAT_000f7ae0;
  param_1[0x68] = uVar4;
  param_1[0x69] = uVar5;
  param_1[0x5c] = realloc;
  param_1[0x5b] = 0x81601;
  *param_1 = "20904";
  param_1[0x6b] = uVar7;
  uVar5 = DAT_000f7ae8;
  uVar4 = DAT_000f65f8;
  param_1[99] = DAT_000f7ae4;
  uVar7 = DAT_000f7aec;
  param_1[0x5e] = uVar5;
  uVar5 = DAT_000f7af0;
  param_1[0x5f] = uVar7;
  uVar7 = DAT_000f7af4;
  param_1[0x80] = uVar5;
  uVar5 = DAT_000f7af8;
  param_1[0x6e] = uVar7;
  uVar7 = DAT_000f7afc;
  param_1[0x6f] = uVar5;
  uVar5 = DAT_000f7b00;
  param_1[0x5d] = uVar4;
  param_1[0x7e] = uVar7;
  param_1[0x7f] = uVar5;
  param_1[0x71] = 0;
  param_1[0x72] = uVar1;
  param_1[0x73] = uVar2;
  param_1[0x74] = uVar3;
  iVar6 = DAT_000f7ac8;
  param_1[0x75] = 0;
  param_1[0x76] = uVar1;
  param_1[0x77] = uVar2;
  param_1[0x78] = uVar3;
  param_1[0x79] = 0;
  param_1[0x7a] = uVar1;
  param_1[0x7b] = uVar2;
  param_1[0x7c] = uVar3;
  param_1[0x7c] = 0;
  param_1[0x7d] = uVar1;
  xmlMutexUnlock(iVar6,uVar5,param_1 + 0x7c,param_4);
  return;
}
