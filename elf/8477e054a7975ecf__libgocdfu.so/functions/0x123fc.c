// 功能：实现 UpgradeHostIFDataSendData：设置、写入或发送数据；调用 malloc、memset、__log_print、UpgradeHostIFClientSendData、free，使用字符串 "UpgradeHostIFDataSendData remain:%d"，并访问全局量 DAT_00012e46，根据条件分支处理。
// 名称：UpgradeHostIFDataSendData
// 地址：0x123fc
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

undefined4 UpgradeHostIFDataSendData(undefined1 param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 unaff_r4;
  uint __size;
  int iVar6;

  iVar6 = 0;
  while (0x3c < param_3) {
    puVar1 = malloc(0x40);
    if (puVar1 == (undefined1 *)0x0) {
      return 0xfffffff5;
    }
    memset(puVar1,0,0x40);
    *puVar1 = 4;
    puVar1[1] = 0;
    puVar1[3] = 0;
    puVar1[2] = 0x3d;
    puVar3 = (undefined4 *)(puVar1 + 4);
    puVar4 = (undefined4 *)(param_2 + iVar6);
    do {
      puVar5 = puVar4 + 2;
      uVar2 = puVar4[1];
      *puVar3 = *puVar4;
      puVar3[1] = uVar2;
      puVar3 = puVar3 + 2;
      puVar4 = puVar5;
    } while (puVar5 != (undefined4 *)(param_2 + iVar6) + 0xe);
    param_3 = param_3 - 0x3c;
    iVar6 = iVar6 + 0x3c;
    *puVar3 = *puVar5;
    __log_print(&DAT_00012e46,"UpgradeHostIFDataSendData remain:%d",param_3,puVar5,param_4);
    unaff_r4 = UpgradeHostIFClientSendData(puVar1,0x40);
    free(puVar1);
    usleep(500);
  }
  if (param_3 != 0) {
    __size = param_3 + 4 & 0xffff;
    puVar1 = malloc(__size);
    if (puVar1 == (undefined1 *)0x0) {
      return 0xfffffff5;
    }
    memset(puVar1,0,__size);
    *puVar1 = 4;
    puVar1[1] = 0;
    puVar1[2] = (char)__size + -3;
    puVar1[3] = param_1;
    memcpy(puVar1 + 4,(void *)(param_2 + iVar6),param_3);
    unaff_r4 = UpgradeHostIFClientSendData(puVar1,__size);
    free(puVar1);
  }
  return unaff_r4;
}
