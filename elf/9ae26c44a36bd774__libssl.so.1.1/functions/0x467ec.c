// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00044570、FUN_000445d8、FUN_00044d4c、FUN_000459f0、FUN_00045cf8，使用字符串 "ssl/statem/statem_clnt.c"，并访问全局量 LAB_0004689c，按多分支选择处理路径。
// 名称：FUN_000467ec
// 地址：0x467ec
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000467ec(int param_1,int *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  void *local_24;
  ushort *local_20;
  uint local_1c;

  switch(*(undefined4 *)(param_1 + 0x40)) {
  case 2:
    uVar2 = FUN_00044570();
    break;
  case 3:
    uVar2 = FUN_000445d8();
    break;
  case 4:
    uVar2 = FUN_00044d4c();
    break;
  case 5:
    uVar2 = FUN_000459f0();
    break;
  case 6:
    uVar2 = FUN_00045cf8();
    break;
  case 7:
    uVar2 = FUN_000451bc();
    break;
  case 8:
    uVar2 = FUN_00046714();
    break;
  case 9:
    uVar2 = FUN_000454e0();
    break;
  case 10:
    uVar2 = FUN_000489b8();
    break;
  case 0xb:
    uVar2 = FUN_0004a4e8();
    break;
  default:
    FUN_00042048(param_1,0x50,0x252,0x44,"ssl/statem/statem_clnt.c",0x409);
    uVar2 = 0;
    break;
  case 0x26:
    local_24 = (void *)0x0;
    if ((uint)param_2[1] < 2) {
LAB_0004689c:
      FUN_00042048(param_1,0x32,0x1bc,0x9f,"ssl/statem/statem_clnt.c",0xe5b);
    }
    else {
      uVar1 = *(ushort *)*param_2;
      uVar4 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      if (uVar4 != param_2[1] - 2U) goto LAB_0004689c;
      local_20 = (ushort *)*param_2 + 1;
      param_2[1] = 0;
      *param_2 = (int)local_20 + uVar4;
      local_1c = uVar4;
      iVar3 = FUN_0003c240(param_1,&local_20,0x400,&local_24,0,1);
      if ((iVar3 != 0) && (iVar3 = FUN_0003c5bc(param_1,0x400,local_24,0,0,1), iVar3 != 0)) {
        CRYPTO_free(local_24);
        return 3;
      }
    }
    CRYPTO_free(local_24);
    uVar2 = 0;
    break;
  case 0x27:
    uVar2 = FUN_000482bc();
    break;
  case 0x29:
    uVar2 = FUN_0004678c();
    break;
  case 0x2d:
    uVar2 = FUN_00048894();
  }
  return uVar2;
}
