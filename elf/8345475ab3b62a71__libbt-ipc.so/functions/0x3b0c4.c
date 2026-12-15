// 功能：解析 PBAP 电话本下载命令参数（类型、条数、两个选项），按全局最大下载条数修正条数后调用 btAPI_PBAPC_Download 发起下载，非法参数返回 0x52。
// 名称：FUN_0003b0c4
// 地址：0x3b0c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b0c4(byte *param_1,int param_2)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  short local_2e;
  char *local_2c [2];

  if (((param_2 != 0) && (iVar3 = cmdGetParameterLen(), iVar3 == 1)) && (*param_1 < 0x37)) {
    iVar3 = *param_1 - 0x30;
    if (iVar3 == 0) {
      uVar5 = 2;
      iVar3 = 1;
    }
    else {
      uVar5 = 0;
    }
    cmdGetSubParameter(1,param_1,param_2,local_2c,&local_2e);
    uVar7 = 0;
    if (local_2e != 0) {
      uVar2 = str2dec(local_2c[0],local_2e);
      uVar7 = (uint)uVar2;
    }
    cmdGetSubParameter(2,param_1,param_2,local_2c,&local_2e);
    bVar6 = 0;
    if ((local_2e == 0) || ((local_2e == 1 && (bVar6 = *local_2c[0] - 0x30, bVar6 < 3)))) {
      cmdGetSubParameter(3,param_1,param_2,local_2c,&local_2e);
      bVar4 = 0;
      if ((local_2e == 0) || ((local_2e == 1 && (bVar4 = *local_2c[0] - 0x30, bVar4 < 2)))) {
        uVar1 = calllog_max_download_cnt;
        if (((iVar3 == 5) || (uVar1 = phonebook_max_download_cnt, iVar3 == 1)) && (uVar1 != 0)) {
          if (uVar7 == 0) {
            uVar7 = uVar1 & 0xffff;
          }
          else {
            if (uVar7 < uVar1) {
              uVar7 = uVar1;
            }
            uVar7 = uVar7 & 0xffff;
          }
        }
        uVar5 = btAPI_PBAPC_Download(uVar5,iVar3,uVar7,bVar6,bVar4);
        return uVar5;
      }
    }
  }
  return 0x52;
}
