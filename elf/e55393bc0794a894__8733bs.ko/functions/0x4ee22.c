// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw_end_of_queue_search、rtw_stainfo_offset、__local_bh_enable_ip、rtw_get_stainfo_by_offset、_rtw_memcmp，操作全局量 LAB_0004eeb4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ee22
// 地址：0x4ee22
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
FUN_0004ee22(int param_1,undefined4 param_2,undefined4 param_3,int param_4,ushort param_5,
            undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined1 *puVar7;
  undefined1 *puVar6;
  int iVar8;
  int local_58;
  uint local_54;
  int local_50;
  int local_4c;
  undefined1 auStack_48 [36];

  local_54 = (uint)param_5;
  *(int *)(((uint)&local_58 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_58 & 0xffffe000) + 4) + 0x200;
  piVar5 = *(int **)(param_1 + 0x1490);
  uVar4 = 0;
  local_58 = param_4;
  while (iVar1 = rtw_end_of_queue_search(param_1 + 0x1490,piVar5), iVar1 == 0) {
    iVar1 = (int)(piVar5 + -0x2ed);
    piVar5 = (int *)*piVar5;
    uVar2 = rtw_stainfo_offset(param_1 + 0x1360,iVar1);
    if (uVar2 < 0x20) {
      auStack_48[uVar4] = (char)uVar2;
      uVar4 = uVar4 + 1 & 0xff;
    }
  }
  __local_bh_enable_ip(0x4ee7e,0x200);
  if (uVar4 != 0) {
    local_50 = param_1 + 0x1038;
    local_4c = param_1 + 0x4760;
    puVar7 = auStack_48;
    do {
      puVar6 = puVar7 + 1;
      iVar1 = rtw_get_stainfo_by_offset(param_1 + 0x1360,*puVar7);
      if ((*(uint *)(iVar1 + 0x220) & 1) != 0) {
        iVar8 = iVar1 + 0x21;
        iVar3 = _rtw_memcmp(iVar8,param_3,6);
        if ((iVar3 != 1) && ((local_58 == 0 || (iVar3 = _rtw_memcmp(iVar8,local_58,6), iVar3 != 1)))
           ) {
          uVar2 = *(uint *)(iVar1 + 0x20) & 0xffff00;
          if (uVar2 == 0xffff00) {
            if (((*(char *)(iVar1 + 0x23) != -1) || (*(short *)(iVar1 + 0x24) != -1)) ||
               (*(char *)(iVar1 + 0x26) != -1)) goto LAB_0004eeb4;
          }
          else if (((uVar2 != 0) || (*(char *)(iVar1 + 0x23) != '\0')) ||
                  ((*(short *)(iVar1 + 0x24) != 0 || (*(char *)(iVar1 + 0x26) != '\0')))) {
LAB_0004eeb4:
            iVar1 = rtw_alloc_xmitframe(local_50,local_54);
            if (iVar1 == 0) {
              return 1;
            }
            _rtw_memcpy(iVar1 + 0x5d,iVar8,6);
            _rtw_memcpy(iVar1 + 0x57,local_4c,6);
            _rtw_memcpy(iVar1 + 0x4b,iVar1 + 0x5d,6);
            _rtw_memcpy(iVar1 + 0x51,param_3,6);
            rtw_list_insert_tail(iVar1,param_6);
          }
        }
      }
      puVar7 = puVar6;
    } while (puVar6 != auStack_48 + uVar4);
  }
  return 0;
}
