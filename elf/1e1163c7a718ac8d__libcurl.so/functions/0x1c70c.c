// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001caf0、FUN_0001cbb4、FUN_0001cbe8、FUN_0001bcf4、FUN_00049440，操作全局量 DAT_00075880、DAT_000757bc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c70c
// 地址：0x1c70c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001c70c(undefined4 param_1,int param_2,int param_3,uint *param_4)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint local_30;
  uint uStack_2c;
  int local_24;

  local_24 = 0;
  FUN_0001caf0();
  puVar2 = (uint *)(*DAT_00075880)(0x140,1);
  if (puVar2 == (uint *)0x0) {
    iVar3 = 0x1b;
  }
  else {
    *puVar2 = (uint)*(byte *)(param_2 + 0x313);
    uVar4 = *param_4;
    *(byte *)(puVar2 + 0x4f) = (byte)puVar2[0x4f] & 0xfd;
    puVar2[0x25] = uVar4;
    iVar3 = FUN_0001cbb4(&local_24,&DAT_000757bc,puVar2);
    if (iVar3 == 0) {
      FUN_0001cbe8(param_1,param_2,param_3,local_24);
      *(uint *)(param_2 + (param_3 + 0x42) * 4) = puVar2[0x25];
      FUN_0001bcf4(*(undefined4 *)(local_24 + 8),param_1);
      *(byte *)(puVar2 + 0x4f) = (byte)puVar2[0x4f] | 4;
      FUN_00049440(&local_30);
      bVar1 = *(byte *)(local_24 + 0x14);
      puVar2[0x4a] = local_30;
      puVar2[0x4b] = uStack_2c;
      *(byte *)(local_24 + 0x14) = bVar1 | 1;
      return 0;
    }
  }
  (*DAT_00075874)(local_24);
  local_24 = 0;
  (*DAT_00075874)(puVar2);
  return iVar3;
}
