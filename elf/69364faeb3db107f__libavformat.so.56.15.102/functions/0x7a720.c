// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avio_skip、FUN_0002f020、__isoc99_sscanf、avformat_new_stream、FUN_0009f264，使用字符串 "%d %d %d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007a720
// 地址：0x7a720
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a720(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_44;
  int local_40;
  int local_3c;
  undefined1 auStack_38 [36];

  avio_skip(*(undefined4 *)(param_1 + 0x10),param_2,5,0);
  FUN_0002f020(*(undefined4 *)(param_1 + 0x10),auStack_38,0x20);
  iVar1 = __isoc99_sscanf(auStack_38,"%d %d %d",&local_40,&local_3c,&local_44);
  if ((((iVar1 == 3) && (0 < local_40)) && (0 < local_44)) && (0 < local_3c)) {
    iVar1 = avformat_new_stream(param_1,0);
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      iVar7 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar7 + 8) = 1;
      *(int *)(iVar7 + 0x19c) = local_3c;
      *(int *)(iVar7 + 0x1a0) = local_40;
      uVar2 = FUN_0009f264(local_44,0,1,0xffff);
      iVar6 = *(int *)(iVar1 + 8);
      iVar5 = *(int *)(iVar6 + 0x1a0);
      *(undefined4 *)(iVar7 + 0x30) = uVar2;
      *(int *)(iVar6 + 0x318) = local_44;
      uVar3 = iVar5 * local_44;
      uVar4 = uVar3 & ~((int)uVar3 >> 0x20);
      if ((int)uVar3 < 0) {
        uVar4 = uVar3 + 7;
      }
      *(int *)(iVar6 + 0x1b0) = (int)uVar4 >> 3;
      avpriv_set_pts_info(iVar1,0x40,1,*(undefined4 *)(iVar6 + 0x19c));
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xbebbb1b7;
  }
  return uVar2;
}
