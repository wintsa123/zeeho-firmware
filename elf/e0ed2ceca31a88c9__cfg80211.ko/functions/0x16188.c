// 功能：实现 cfg80211_get_bss：查询、读取或获取所需数据；调用 software_udf、__local_bh_enable_ip、cfg80211_find_ie_match、memcmp，操作全局量 LAB_00016208、LAB_0001629a，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_get_bss
// 地址：0x16188
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int * cfg80211_get_bss(int param_1,int *param_2,int *param_3,void *param_4,size_t param_5,
                      uint param_6,int param_7)

{
  code *pcVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_30;
  undefined4 local_2c;

  iVar4 = jiffies;
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x162e0);
    (*pcVar1)();
  }
  *(int *)(((uint)&local_30 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_30 & 0xffffe000) + 4) + 0x200;
  piVar6 = *(int **)(param_1 + -200);
  if ((int *)(param_1 + -200) != piVar6) {
    do {
      uVar2 = *(ushort *)((int)piVar6 + 0x66);
      if (param_6 == 4) {
LAB_00016208:
        if ((((((uVar2 & 0x10) != 0 || param_7 != 0) && ((uVar2 & 0x10) == 0 || param_7 != 1)) &&
             (param_2 == (int *)0x0 || (int *)piVar6[0x12] == param_2)) &&
            (((iVar5 = piVar6[0x1a], -1 < iVar5 << 0x1f && ((short)piVar6[0x1b] != 0 || iVar5 != 0))
             && ((-1 < (3000 - iVar4) + piVar6[10] || (piVar6[0xc] != 0)))))) &&
           ((param_3 == (int *)0x0 ||
            (iVar5 == *param_3 && (short)param_3[1] == (short)piVar6[0x1b])))) {
          if (param_4 == (void *)0x0) {
LAB_0001629a:
            iVar4 = piVar6[0x17];
            piVar6[0xb] = piVar6[0xb] + 1;
            if (iVar4 != 0) {
              *(int *)(iVar4 + -0x1c) = *(int *)(iVar4 + -0x1c) + 1;
            }
            __local_bh_enable_ip(0x162ae,0x200);
            if (piVar6 == (int *)0x0) {
              return (int *)0x0;
            }
            return piVar6 + 0x12;
          }
          iVar5 = piVar6[0x14];
          if (iVar5 != 0) {
            local_2c = 0;
            local_30 = 0;
            iVar5 = cfg80211_find_ie_match(0,iVar5 + 0x15,*(undefined4 *)(iVar5 + 0x10));
            if (((iVar5 != 0) && (param_5 == *(byte *)(iVar5 + 1))) &&
               (iVar5 = memcmp((void *)(iVar5 + 2),param_4,param_5), iVar5 == 0)) goto LAB_0001629a;
          }
        }
      }
      else if (*(int *)piVar6[0x12] == 2) {
        if (param_6 < 3) {
          uVar3 = 3 - param_6 & 0xffff;
          goto LAB_00016200;
        }
      }
      else {
        if (param_6 == 2) {
          uVar3 = 2;
        }
        else if (param_6 == 3) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
          if (param_6 != 0) goto LAB_000161e0;
        }
LAB_00016200:
        if ((uVar2 & 3) == uVar3) goto LAB_00016208;
      }
LAB_000161e0:
      piVar6 = (int *)*piVar6;
    } while ((int *)(param_1 + -200) != piVar6);
  }
  __local_bh_enable_ip(0x162ae,0x200);
  return (int *)0x0;
}
