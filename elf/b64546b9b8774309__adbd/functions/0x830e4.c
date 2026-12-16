// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00020326、strlen、FUN_00029df8、FUN_0002a054，使用字符串 "v3_utl.c"，并访问全局量 LAB_0008327c，根据条件分支处理。
// 名称：FUN_000830e4
// 地址：0x830e4
// 组件：adbd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00083254) */

byte * FUN_000830e4(byte *param_1,int *param_2)

{
  byte *pbVar1;
  size_t sVar2;
  ushort **ppuVar3;
  int iVar4;
  byte *pbVar5;
  byte *local_14;
  byte local_e;
  byte local_d;
  byte *local_c;

  if (param_1 == (byte *)0x0) {
    FUN_00020326(0x22,0x71,0x6b,"v3_utl.c",0x18d);
    pbVar5 = (byte *)0x0;
  }
  else {
    sVar2 = strlen((char *)param_1);
    pbVar5 = (byte *)FUN_00029df8((int)sVar2 >> 1,"v3_utl.c",400);
    if (pbVar5 == (byte *)0x0) {
      FUN_00020326(0x22,0x71,0x41,"v3_utl.c",0x1b4);
      pbVar5 = (byte *)0x0;
    }
    else {
      pbVar1 = param_1;
      local_c = pbVar5;
      while (local_14 = pbVar1, *local_14 != 0) {
        local_d = *local_14;
        pbVar1 = local_14 + 1;
        if (local_d != 0x3a) {
          local_e = local_14[1];
          if (local_e == 0) {
            FUN_00020326(0x22,0x71,0x70,"v3_utl.c",0x19c);
            FUN_0002a054(pbVar5);
            return (byte *)0x0;
          }
          ppuVar3 = __ctype_b_loc();
          if (((*ppuVar3)[local_d] & 0x100) != 0) {
            iVar4 = tolower((uint)local_d);
            local_d = (byte)iVar4;
          }
          ppuVar3 = __ctype_b_loc();
          if (((*ppuVar3)[local_e] & 0x100) != 0) {
            iVar4 = tolower((uint)local_e);
            local_e = (byte)iVar4;
          }
          if ((local_d < 0x30) || (0x39 < local_d)) {
            if ((local_d < 0x61) || (0x66 < local_d)) goto LAB_0008327c;
            local_d = local_d + 0xa9;
          }
          else {
            local_d = local_d - 0x30;
          }
          if ((local_e < 0x30) || (0x39 < local_e)) {
            if ((local_e < 0x61) || (0x66 < local_e)) {
LAB_0008327c:
              FUN_0002a054(pbVar5);
              FUN_00020326(0x22,0x71,0x71,"v3_utl.c",0x1b9);
              return (byte *)0x0;
            }
            local_e = local_e + 0xa9;
          }
          else {
            local_e = local_e - 0x30;
          }
          *local_c = local_e | local_d << 4;
          pbVar1 = local_14 + 2;
          local_c = local_c + 1;
        }
      }
      if (param_2 != (int *)0x0) {
        *param_2 = (int)local_c - (int)pbVar5;
      }
    }
  }
  return pbVar5;
}
