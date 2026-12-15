// 功能：实现 MPEG2_Get_macroblock_type：查询、读取或获取所需数据；调用 MPEG2_Get_Bits1、puts、MPEG2_Show_Bits、MPEG2_Flush_Buffer，使用字符串 "Invalid macroblock_type code"，并访问全局量 DAT_00016659，按多分支选择处理路径。
// 名称：MPEG2_Get_macroblock_type
// 地址：0x139ac
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

undefined1
MPEG2_Get_macroblock_type
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = param_1[0x171] + -1;
  switch(param_1[0x171]) {
  case 1:
    iVar1 = MPEG2_Get_Bits1();
    if (iVar1 == 0) {
      iVar1 = MPEG2_Get_Bits1(param_1);
      if (iVar1 != 0) {
        return 0x11;
      }
      if (MPEG2_Quiet_Flag == 0) {
        puts("Invalid macroblock_type code");
      }
      *param_1 = 1;
      return 0x11;
    }
    break;
  case 2:
    iVar1 = MPEG2_Show_Bits(param_1,6,param_3,iVar1,param_4);
    if (7 < iVar1) {
      MPEG2_Flush_Buffer(param_1,(&DAT_00016659)[(iVar1 >> 3) * 2]);
      return (&DAT_00016658)[(iVar1 >> 3) * 2];
    }
    if (iVar1 != 0) {
      MPEG2_Flush_Buffer(param_1,(&DAT_00016669)[iVar1 * 2]);
      return (&DAT_00016668)[iVar1 * 2];
    }
    goto LAB_00013a46;
  case 3:
    iVar1 = MPEG2_Show_Bits(param_1,6,param_3,iVar1,param_4);
    if (7 < iVar1) {
      iVar1 = (iVar1 >> 2) * 2;
      MPEG2_Flush_Buffer(param_1,(&DAT_00016679)[iVar1]);
      return (&DAT_00016678)[iVar1];
    }
    if (iVar1 != 0) {
      MPEG2_Flush_Buffer(param_1,(&DAT_00016699)[iVar1 * 2]);
      return (&DAT_00016698)[iVar1 * 2];
    }
LAB_00013a46:
    if (MPEG2_Quiet_Flag == 0) {
      puts("Invalid macroblock_type code");
    }
    *param_1 = 1;
    return 0;
  case 4:
    iVar1 = MPEG2_Get_Bits1();
    if (iVar1 == 0) {
      if (MPEG2_Quiet_Flag == 0) {
        puts("Invalid macroblock_type code");
      }
      *param_1 = 1;
      return 1;
    }
    break;
  default:
    puts("MPEG2_Get_macroblock_type(): unrecognized picture coding type");
    return 0;
  }
  return 1;
}
