// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_00013b64、XmlGetUtf8InternalEncoding、XmlGetUtf8InternalEncodingNS、XML_ParserFree，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00017300
// 地址：0x17300
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void * FUN_00017300(int param_1,undefined4 *param_2,undefined1 *param_3,int param_4)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;

  if (param_2 == (undefined4 *)0x0) {
    pvVar1 = malloc(500);
    if (pvVar1 == (void *)0x0) {
      return (void *)0x0;
    }
    pcVar6 = malloc;
    *(code **)((int)pvVar1 + 0xc) = malloc;
    *(code **)((int)pvVar1 + 0x10) = realloc;
    *(code **)((int)pvVar1 + 0x14) = free;
  }
  else {
    pvVar1 = (void *)(*(code *)*param_2)(500);
    if (pvVar1 == (void *)0x0) {
      return (void *)0x0;
    }
    pcVar6 = (code *)*param_2;
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    *(code **)((int)pvVar1 + 0xc) = pcVar6;
    *(undefined4 *)((int)pvVar1 + 0x10) = uVar4;
    *(undefined4 *)((int)pvVar1 + 0x14) = uVar5;
  }
  *(undefined4 *)((int)pvVar1 + 8) = 0;
  *(undefined4 *)((int)pvVar1 + 0x20) = 0;
  *(undefined4 *)((int)pvVar1 + 0x17c) = 0x10;
  iVar2 = (*pcVar6)(0x100);
  *(int *)((int)pvVar1 + 0x188) = iVar2;
  if (iVar2 == 0) {
    (**(code **)((int)pvVar1 + 0x14))(pvVar1);
    pvVar1 = (void *)0x0;
  }
  else {
    iVar2 = (**(code **)((int)pvVar1 + 0xc))(0x400);
    *(int *)((int)pvVar1 + 0x2c) = iVar2;
    if (iVar2 == 0) {
      (**(code **)((int)pvVar1 + 0x14))(*(undefined4 *)((int)pvVar1 + 0x188));
      (**(code **)((int)pvVar1 + 0x14))(pvVar1);
      pvVar1 = (void *)0x0;
    }
    else {
      *(int *)((int)pvVar1 + 0x30) = iVar2 + 0x400;
      if (param_4 == 0) {
        puVar3 = (undefined4 *)(**(code **)((int)pvVar1 + 0xc))(0xbc);
        iVar2 = (int)pvVar1 + 0xc;
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined4 *)((int)pvVar1 + 0x164) = 0;
          (**(code **)((int)pvVar1 + 0x14))(*(undefined4 *)((int)pvVar1 + 0x2c));
          (**(code **)((int)pvVar1 + 0x14))(*(undefined4 *)((int)pvVar1 + 0x188));
          (**(code **)((int)pvVar1 + 0x14))(pvVar1);
          return (void *)0x0;
        }
        puVar3[0x14] = 0;
        puVar3[0x15] = 0;
        puVar3[0x17] = 0;
        puVar3[0x18] = 0;
        puVar3[0x16] = 0;
        puVar3[0x19] = iVar2;
        puVar3[0x1a] = 0;
        puVar3[0x1b] = 0;
        puVar3[0x1d] = 0;
        puVar3[0x1e] = 0;
        puVar3[0x1c] = 0;
        puVar3[0x1f] = iVar2;
        *(undefined1 *)(puVar3 + 1) = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        *puVar3 = 0;
        puVar3[4] = iVar2;
        *(undefined1 *)(puVar3 + 6) = 0;
        puVar3[7] = 0;
        puVar3[8] = 0;
        puVar3[5] = 0;
        puVar3[9] = iVar2;
        *(undefined1 *)(puVar3 + 0xb) = 0;
        puVar3[0xc] = 0;
        puVar3[0xd] = 0;
        puVar3[10] = 0;
        puVar3[0xe] = iVar2;
        *(undefined1 *)(puVar3 + 0x10) = 0;
        puVar3[0x11] = 0;
        puVar3[0x12] = 0;
        puVar3[0xf] = 0;
        puVar3[0x13] = iVar2;
        puVar3[0x23] = 0;
        puVar3[0x24] = 0;
        puVar3[0x25] = iVar2;
        puVar3[0x26] = 0;
        puVar3[0x27] = 0;
        *(undefined1 *)(puVar3 + 0x28) = 0;
        puVar3[0x2e] = 0;
        puVar3[0x29] = 0;
        puVar3[0x2d] = 0;
        puVar3[0x2b] = 0;
        puVar3[0x2c] = 0;
        puVar3[0x2a] = 0;
        puVar3[0x21] = 0;
        *(undefined1 *)(puVar3 + 0x22) = 0;
        puVar3[0x20] = 1;
        *(undefined4 **)((int)pvVar1 + 0x164) = puVar3;
      }
      else {
        *(int *)((int)pvVar1 + 0x164) = param_4;
      }
      *(int *)((int)pvVar1 + 0x1b4) = (int)pvVar1 + 0xc;
      *(int *)((int)pvVar1 + 0x1cc) = (int)pvVar1 + 0xc;
      *(undefined4 *)((int)pvVar1 + 0x178) = 0;
      *(undefined4 *)((int)pvVar1 + 0x170) = 0;
      *(undefined4 *)((int)pvVar1 + 0x130) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1d0) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1d4) = 0;
      *(undefined4 *)((int)pvVar1 + 0x7c) = 0;
      *(undefined4 *)((int)pvVar1 + 0xf8) = 0;
      *(undefined2 *)((int)pvVar1 + 0xec) = 0;
      *(undefined4 *)((int)pvVar1 + 0x18c) = 0;
      *(undefined4 *)((int)pvVar1 + 400) = 0;
      *(undefined1 *)((int)pvVar1 + 0x194) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1a0) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1a4) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1ac) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1b0) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1a8) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1b8) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1bc) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1c4) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1c8) = 0;
      *(undefined4 *)((int)pvVar1 + 0x1c0) = 0;
      *(undefined1 *)((int)pvVar1 + 0x1d8) = 0x21;
      FUN_00013b64(pvVar1,param_1);
      if ((param_1 == 0) || (*(int *)((int)pvVar1 + 0xe8) != 0)) {
        if (param_3 == (undefined1 *)0x0) {
          uVar4 = XmlGetUtf8InternalEncoding();
          *(undefined4 *)((int)pvVar1 + 0xe4) = uVar4;
          return pvVar1;
        }
        *(undefined1 *)((int)pvVar1 + 0xec) = 1;
        uVar4 = XmlGetUtf8InternalEncodingNS();
        *(undefined4 *)((int)pvVar1 + 0xe4) = uVar4;
        *(undefined1 *)((int)pvVar1 + 0x1d8) = *param_3;
      }
      else {
        XML_ParserFree(pvVar1);
        pvVar1 = (void *)0x0;
      }
    }
  }
  return pvVar1;
}
