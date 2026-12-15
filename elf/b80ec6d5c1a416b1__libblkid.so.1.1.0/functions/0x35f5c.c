// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 fopen64、__isoc99_fscanf、fclose，使用字符串 "re"，根据条件分支处理，返回处理结果。
// 名称：FUN_00035f5c
// 地址：0x35f5c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined8 FUN_00035f5c(char *param_1)

{
  FILE *__stream;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_30;
  uint local_2c [2];

  local_30 = 0;
  local_2c[0] = 0;
  __stream = fopen64(param_1,"re");
  if (__stream == (FILE *)0x0) {
    return 0;
  }
  iVar1 = __isoc99_fscanf(__stream,"%d:%d",&local_30,local_2c);
  if (iVar1 == 2) {
    uVar2 = (local_2c[0] & 0xfff00) << 0xc | (local_30 & 0xfff) << 8 | local_2c[0] & 0xff;
    uVar3 = local_2c[0] >> 0x14 | local_30 & 0xfffff000;
  }
  else {
    uVar2 = 0;
    uVar3 = 0;
  }
  fclose(__stream);
  return CONCAT44(uVar3,uVar2);
}
