// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027298、FUN_00020e30、FUN_00020dc4、FUN_0003ff0c、FUN_00027ec4，使用字符串 "Checking for server connect"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002800c
// 地址：0x2800c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002800c(int param_1,undefined1 *param_2)

{
  uint uVar1;
  int extraout_r1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_28 [4];
  int local_24;

  iVar3 = *(int *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(iVar3 + 0x108);
  uVar5 = *(undefined4 *)(iVar3 + 0x10c);
  *param_2 = 0;
  FUN_00027298();
  FUN_00020e30(param_1,"Checking for server connect");
  if (extraout_r1 < 0) {
    FUN_00020dc4(param_1,"Accept timeout occurred while waiting server connect");
    uVar4 = 0xc;
  }
  else {
    bVar2 = 0;
    if (((*(int *)(iVar3 + 0x24c) == 0) || (bVar2 = 0, *(byte **)(iVar3 + 0x248) == (byte *)0x0)) ||
       (bVar2 = **(byte **)(iVar3 + 0x248), bVar2 < 0x34)) {
      uVar1 = FUN_0003ff0c(uVar4,uVar5,0xffffffff,bVar2,0);
      if (uVar1 == 0xffffffff) {
        FUN_00020dc4(param_1,"Error while waiting for server connect");
        return 10;
      }
      uVar4 = 0;
      if (uVar1 != 0) {
        if ((int)(uVar1 << 0x1c) < 0) {
          FUN_00020e30(param_1,"Ready to accept data connection from server");
          uVar4 = 0;
          *param_2 = 1;
        }
        else {
          uVar4 = 0;
          if ((uVar1 & 1) != 0) {
            FUN_00020e30(param_1,"Ctrl conn has data while waiting for data conn");
            FUN_00027ec4(param_1,auStack_28,&local_24);
            if (local_24 < 400) {
              uVar4 = 8;
            }
            else {
              uVar4 = 10;
            }
          }
        }
      }
    }
    else {
      FUN_00020e30(param_1,"There is negative response in cache while serv connect");
      FUN_00027ec4(param_1,auStack_28,&local_24);
      uVar4 = 10;
    }
  }
  return uVar4;
}
