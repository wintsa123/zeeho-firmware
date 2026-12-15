// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326、FUN_0003d18e、FUN_00041bf0、memcpy、FUN_00029df8，使用字符串 "evp_enc.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00041dfe
// 地址：0x41dfe
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00041dfe(void *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    FUN_00020326(6,0xa3,0x6f,"evp_enc.c",0x23e);
    uVar2 = 0;
  }
  else if ((param_2[1] == 0) || (iVar1 = FUN_0003d18e(param_2[1]), iVar1 != 0)) {
    FUN_00041bf0(param_1);
    memcpy(param_1,param_2,0x8c);
    if ((param_2[0x18] != 0) && (*(int *)(*param_2 + 0x20) != 0)) {
      uVar2 = FUN_00029df8(*(undefined4 *)(*param_2 + 0x20),"evp_enc.c",0x24f);
      *(undefined4 *)((int)param_1 + 0x60) = uVar2;
      if (*(int *)((int)param_1 + 0x60) == 0) {
        FUN_00020326(6,0xa3,0x41,"evp_enc.c",0x252);
        return 0;
      }
      memcpy(*(void **)((int)param_1 + 0x60),(void *)param_2[0x18],*(size_t *)(*param_2 + 0x20));
    }
    if ((*(uint *)(*param_2 + 0x10) & 0x400) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = (**(code **)(*param_2 + 0x2c))(param_2,8,0,param_1);
    }
  }
  else {
    FUN_00020326(6,0xa3,0x26,"evp_enc.c",0x245);
    uVar2 = 0;
  }
  return uVar2;
}
