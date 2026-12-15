// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00031a66、FUN_000310a8、memcpy、FUN_00030da4、FUN_0003cd9c，使用字符串 "Advertising hostname %##s IPv4 %.4a"，并访问全局量 LAB_0002ac48_1，根据条件分支处理。
// 名称：FUN_0002aaac
// 地址：0x2aaac
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002aaac(int param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  if (*(int *)(param_1 + 0x21b4) != 0) {
    if (*(char *)(param_2 + 0x150) == '\0') {
      iVar6 = param_2 + 0x14c;
      FUN_00031a66(iVar6,0,0,1,0x78,0,0,&LAB_0002ac48_1,param_2);
      sVar1 = FUN_000310a8((void *)(param_2 + 0x4c),iVar6);
      if (sVar1 < 0x101) {
        memcpy((void *)(param_2 + 0x2c4),(void *)(param_2 + 0x4c),sVar1);
      }
      else {
        *(undefined1 *)(param_2 + 0x2c4) = 0;
      }
      *(undefined4 *)(*(int *)(param_2 + 0x170) + 4) = *(undefined4 *)(param_1 + 0x21b4);
      *(undefined4 *)(param_2 + 0x230) = 4;
      iVar2 = FUN_00030da4(param_1 + 0x21b4);
      if (iVar2 == 0) {
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,"Advertising hostname %##s IPv4 %.4a",*(undefined4 *)(param_2 + 0x16c),
                       param_1 + 0x21b4);
        }
        *(undefined1 *)(param_2 + 0x150) = 0x20;
        FUN_00018e04(param_1,iVar6);
      }
      else {
        if (*(int *)(param_2 + 0x48) != 0) {
          FUN_0002a944(param_1,param_2 + 4);
        }
        *(undefined1 *)(param_2 + 0x38) = 0;
        *(undefined4 *)(param_2 + 0x40) = 0;
        *(undefined2 *)(param_2 + 0x3a) = 0;
        *(undefined2 *)(param_2 + 0x3c) = 0;
        *(undefined4 *)(param_2 + 0x44) = 0x29167;
        *(int *)(param_2 + 0x48) = param_2;
        FUN_0002a7d6(param_1,param_2 + 4);
      }
    }
  }
  if (((*(int *)(param_1 + 0x21c8) != 0 || *(int *)(param_1 + 0x21cc) != 0) ||
      *(int *)(param_1 + 0x21d0) != 0) || *(int *)(param_1 + 0x21d4) != 0) {
    if (*(char *)(param_2 + 0x4d4) == '\0') {
      FUN_00031a66(param_2 + 0x4d0,0,0,0x1c,0x78,0x20,0,&LAB_0002ac48_1,param_2);
      sVar1 = FUN_000310a8((void *)(param_2 + 0x4c),param_2 + 0x14c);
      if (sVar1 < 0x101) {
        memcpy((void *)(param_2 + 0x648),(void *)(param_2 + 0x4c),sVar1);
      }
      else {
        *(undefined1 *)(param_2 + 0x648) = 0;
      }
      iVar6 = *(int *)(param_2 + 0x4f4);
      uVar3 = *(undefined4 *)(param_1 + 0x21cc);
      uVar4 = *(undefined4 *)(param_1 + 0x21d0);
      uVar5 = *(undefined4 *)(param_1 + 0x21d4);
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(param_1 + 0x21c8);
      *(undefined4 *)(iVar6 + 8) = uVar3;
      *(undefined4 *)(iVar6 + 0xc) = uVar4;
      *(undefined4 *)(iVar6 + 0x10) = uVar5;
      *(undefined4 *)(param_2 + 0x5b4) = 4;
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"Advertising hostname %##s IPv6 %.16a",*(undefined4 *)(param_2 + 0x4f0),
                     (undefined4 *)(param_1 + 0x21c8));
      }
      FUN_00018e04(param_1,param_2 + 0x4d0);
      return;
    }
  }
  return;
}
