// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl_link_set_type、calloc、memcpy，操作全局量 DAT_00050c58，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003c5e0
// 地址：0x3c5e0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0003c5e0(int param_1,int param_2)

{
  int iVar1;
  void *__dest;
  undefined4 uVar2;
  void *__src;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  puVar6 = *(undefined4 **)(param_2 + 0x37c);
  *(undefined4 *)(param_1 + 0x37c) = 0;
  iVar1 = rtnl_link_set_type(param_1,&DAT_00050c58);
  if (-1 < iVar1) {
    puVar7 = *(undefined4 **)(param_1 + 0x37c);
    __dest = (void *)0x0;
    if ((puVar6[0xc] == 0) || (__dest = calloc(puVar6[0xc],8), __dest != (void *)0x0)) {
      uVar2 = puVar6[1];
      uVar3 = puVar6[2];
      uVar4 = puVar6[3];
      *puVar7 = *puVar6;
      puVar7[1] = uVar2;
      puVar7[2] = uVar3;
      puVar7[3] = uVar4;
      uVar2 = puVar6[5];
      uVar3 = puVar6[6];
      uVar4 = puVar6[7];
      puVar7[4] = puVar6[4];
      puVar7[5] = uVar2;
      puVar7[6] = uVar3;
      puVar7[7] = uVar4;
      uVar2 = puVar6[9];
      uVar3 = puVar6[10];
      uVar4 = puVar6[0xb];
      puVar7[8] = puVar6[8];
      puVar7[9] = uVar2;
      puVar7[10] = uVar3;
      puVar7[0xb] = uVar4;
      uVar2 = puVar6[0xd];
      uVar3 = puVar6[0xe];
      uVar4 = puVar6[0xf];
      puVar7[0xc] = puVar6[0xc];
      puVar7[0xd] = uVar2;
      puVar7[0xe] = uVar3;
      puVar7[0xf] = uVar4;
      iVar5 = puVar6[0xc];
      iVar1 = 0;
      if (iVar5 != 0) {
        puVar7[0xe] = __dest;
        __src = (void *)puVar6[0xe];
        puVar7[0xd] = iVar5;
        memcpy(__dest,__src,iVar5 << 3);
        return 0;
      }
    }
    else {
      iVar1 = -5;
    }
  }
  return iVar1;
}
