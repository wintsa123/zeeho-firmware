// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、trie_state_clone、memcpy、trie_state_copy、realloc，操作全局量 DAT_00026918、DAT_00026914，根据条件分支处理。
// 名称：FUN_00012b74
// 地址：0x12b74
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00012b74(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  void *__src;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;

  puVar3 = DAT_00026918;
  if (DAT_00026918 == (undefined4 *)0x0) {
    puVar3 = malloc(0x1c);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    uVar6 = trie_state_clone(*param_1);
    uVar7 = param_1[1];
    iVar8 = param_1[3];
    puVar3[1] = uVar6;
    puVar3[2] = uVar7;
    pvVar2 = malloc(iVar8 << 2);
    iVar4 = param_1[4];
    __src = (void *)param_1[2];
    puVar3[3] = pvVar2;
    memcpy(pvVar2,__src,iVar4 << 2);
    uVar6 = param_1[5];
    puVar3[4] = iVar8;
    puVar3[5] = iVar4;
    puVar3[6] = uVar6;
  }
  else {
    puVar5 = (undefined4 *)*DAT_00026918;
    puVar1 = DAT_00026918 + 1;
    DAT_00026918 = puVar5;
    trie_state_copy(*puVar1,*param_1,puVar5,&DAT_00026914,param_4);
    iVar4 = param_1[3];
    puVar3[2] = param_1[1];
    if ((int)puVar3[4] < iVar4) {
      pvVar2 = realloc((void *)puVar3[3],iVar4 << 2);
      puVar3[3] = pvVar2;
    }
    else {
      pvVar2 = (void *)puVar3[3];
    }
    memcpy(pvVar2,(void *)param_1[2],param_1[4] << 2);
    uVar6 = param_1[4];
    uVar7 = param_1[5];
    puVar3[4] = param_1[3];
    puVar3[5] = uVar6;
    puVar3[6] = uVar7;
  }
  *puVar3 = 0;
  return puVar3;
}
