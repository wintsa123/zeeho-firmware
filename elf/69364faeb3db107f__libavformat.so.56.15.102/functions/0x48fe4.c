// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、avformat_new_stream、av_dict_set、av_init_packet，使用字符串 "APIC"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00048fe4
// 地址：0x48fe4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00048fe4(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;

  puVar4 = (undefined4 *)*param_2;
  do {
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    iVar1 = strcmp((char *)*puVar4,"APIC");
    if (iVar1 == 0) {
      piVar5 = (int *)puVar4[1];
      puVar2 = (undefined4 *)avformat_new_stream(param_1,0);
      if (puVar2 == (undefined4 *)0x0) {
        return 0xfffffff4;
      }
      iVar1 = puVar2[2];
      iVar6 = piVar5[3];
      puVar2[0x12] = puVar2[0x12] | 0x400;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(int *)(iVar1 + 0x30) = iVar6;
      av_dict_set(puVar2 + 0x16,"title",piVar5[2],0);
      av_dict_set(puVar2 + 0x16,"comment",piVar5[1],0);
      av_init_packet(puVar2 + 0x1a);
      iVar1 = *piVar5;
      uVar3 = *(undefined4 *)(iVar1 + 4);
      iVar6 = *(int *)(iVar1 + 8);
      puVar2[0x23] = puVar2[0x23] | 1;
      puVar2[0x1a] = iVar1;
      puVar2[0x20] = uVar3;
      puVar2[0x21] = iVar6 + -0x20;
      puVar2[0x22] = *puVar2;
      *piVar5 = 0;
    }
    puVar4 = (undefined4 *)puVar4[2];
  } while( true );
}
