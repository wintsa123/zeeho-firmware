// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002963a、FUN_000713cc、FUN_00020326、FUN_0002c2a0、FUN_00071518，使用字符串 "x_pubkey.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00075a06
// 地址：0x75a06
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00075a06(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;

  local_c = 0;
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[2] != 0) {
      FUN_0002963a(param_1[2] + 8,1,10,"x_pubkey.c",0x8d);
      return param_1[2];
    }
    if (param_1[1] != 0) {
      local_c = FUN_000713cc();
      if (local_c == 0) {
        FUN_00020326(0xb,0x77,0x41,"x_pubkey.c",0x95);
      }
      else {
        uVar1 = FUN_0002c2a0(*(undefined4 *)*param_1);
        iVar2 = FUN_00071518(local_c,uVar1);
        if (iVar2 == 0) {
          FUN_00020326(0xb,0x77,0x6f,"x_pubkey.c",0x9b);
        }
        else if (*(int *)(*(int *)(local_c + 0xc) + 0x14) == 0) {
          FUN_00020326(0xb,0x77,0x7c,"x_pubkey.c",0xaa);
        }
        else {
          iVar2 = (**(code **)(*(int *)(local_c + 0xc) + 0x14))(local_c,param_1);
          if (iVar2 != 0) {
            param_1[2] = local_c;
            FUN_0002963a(local_c + 8,1,10,"x_pubkey.c",0xaf);
            return local_c;
          }
          FUN_00020326(0xb,0x77,0x7d,"x_pubkey.c",0xa3);
        }
      }
    }
  }
  if (local_c != 0) {
    FUN_000717dc(local_c);
  }
  return 0;
}
