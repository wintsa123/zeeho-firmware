// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、strlen、CARRY4、__ctype_b_loc、__ctype_get_mb_cur_max，操作全局量 LAB_00033af2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033bbc
// 地址：0x33bbc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00033b9a) */

int FUN_00033bbc(byte *param_1)

{
  wchar_t __c;
  ushort **ppuVar1;
  int iVar2;
  size_t sVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  wchar_t local_34;
  mbstate_t local_30 [2];

  if (param_1 == (byte *)0x0) {
    return 0;
  }
  if (*param_1 == 0) {
    return 0;
  }
  sVar3 = strlen((char *)param_1);
  local_30[0].__count = 0;
  local_30[0].__value.__wch = 0;
  if (param_1 != (byte *)0x0) {
    uVar6 = (uint)(char)*param_1;
    bVar7 = uVar6 != 0;
    if (sVar3 == 0 || uVar6 == 0) {
      pbVar4 = param_1;
    }
    else {
      pbVar4 = param_1 + (sVar3 - 1);
      bVar7 = !CARRY4((uint)param_1,sVar3 - 1);
    }
    if (bVar7) {
      iVar5 = 0;
      do {
        if ((uVar6 == 0x5c && param_1 < pbVar4) && (param_1[1] == 0x78)) {
          uVar6 = 0x78;
LAB_00033af2:
          iVar5 = iVar5 + 4;
          param_1 = param_1 + 1;
        }
        else {
          ppuVar1 = __ctype_b_loc();
          if ((int)((uint)(*ppuVar1)[uVar6 & 0xff] << 0x1e) < 0) {
            uVar6 = (uint)(char)param_1[1];
            goto LAB_00033af2;
          }
          sVar3 = __ctype_get_mb_cur_max();
          sVar3 = mbrtowc(&local_34,(char *)param_1,sVar3,local_30);
          __c = local_34;
          if (sVar3 == 0) {
            return iVar5;
          }
          if (sVar3 < 0xfffffffe) {
            iVar2 = iswprint(local_34);
            if (iVar2 == 0) {
              iVar5 = iVar5 + sVar3 * 4;
            }
            else {
              iVar2 = wcwidth(__c);
              iVar5 = iVar5 + iVar2;
            }
          }
          else {
            sVar3 = 1;
            if ((int)((uint)(*ppuVar1)[*param_1] << 0x11) < 0) {
              iVar5 = iVar5 + 1;
            }
            else {
              iVar5 = iVar5 + 4;
            }
          }
          param_1 = param_1 + sVar3;
          uVar6 = (uint)(char)*param_1;
        }
        if (uVar6 == 0 || pbVar4 < param_1) {
          return iVar5;
        }
      } while( true );
    }
  }
  return 0;
}
