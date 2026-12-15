// 功能：实现 property_list_service_receive_plist_with_timeout：查询、读取或获取所需数据；调用 service_receive_with_timeout、malloc、service_receive、FUN_00022d48、free，操作全局量 DAT_00024830、LAB_000187d6，根据条件分支处理，包含循环遍历。
// 名称：property_list_service_receive_plist_with_timeout
// 地址：0x1895c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4
property_list_service_receive_plist_with_timeout(int *param_1,int *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int *__ptr;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte *pbStack_28;
  byte *apbStack_24 [2];

  pbStack_28 = (byte *)0x0;
  apbStack_24[0] = (byte *)0x0;
  if ((param_1 == (int *)0x0) || (*param_1 == 0 || param_2 == (int *)0x0)) {
    return 0xffffffff;
  }
  *param_2 = 0;
  iVar2 = service_receive_with_timeout(*param_1,&pbStack_28,4,apbStack_24,param_3);
  if (iVar2 != 0) {
    if (iVar2 + 7U < 8) {
      return *(undefined4 *)(&DAT_00024830 + (iVar2 + 7U) * 4);
    }
    return 0xffffff00;
  }
  if (apbStack_24[0] == (byte *)0x0) {
    return 0xfffffffb;
  }
  pbVar3 = (byte *)((int)pbStack_28 << 0x18 | ((uint)pbStack_28 >> 8 & 0xff) << 0x10 |
                    ((uint)pbStack_28 >> 0x10 & 0xff) << 8 | (uint)pbStack_28 >> 0x18);
  pbStack_28 = pbVar3;
  __ptr = malloc((size_t)pbVar3);
  if (__ptr == (int *)0x0) {
    return 0xffffff00;
  }
  if (pbVar3 != (byte *)0x0) {
    pbVar5 = (byte *)0x0;
    do {
      iVar2 = service_receive(*param_1,(byte *)((int)__ptr + (int)pbVar5),(int)pbVar3 - (int)pbVar5,
                              apbStack_24);
      if (iVar2 != 0) {
        if (iVar2 + 7U < 8) {
          uVar6 = *(undefined4 *)(&DAT_00024830 + (iVar2 + 7U) * 4);
        }
        else {
          uVar6 = 0xffffff00;
        }
        if (pbVar5 < pbStack_28) {
          if (pbVar5 != (byte *)0x0) {
            FUN_00022d48(__ptr,pbVar5);
          }
          free(__ptr);
          return uVar6;
        }
        break;
      }
      pbVar5 = pbVar5 + (int)apbStack_24[0];
      pbVar3 = pbStack_28;
    } while (pbVar5 < pbStack_28);
    if (pbStack_28 < (byte *)0x9) {
      if (pbStack_28 < (byte *)0x6) goto LAB_000187d6;
    }
    else if ((*__ptr == 0x696c7062) && (__ptr[1] == 0x30307473)) {
      plist_from_bin(__ptr,pbStack_28,param_2);
      goto LAB_000187dc;
    }
    if ((*__ptr == 0x6d783f3c) && ((char)__ptr[1] == 'l')) {
      apbStack_24[0] = pbStack_28 + -1;
      pbVar3 = (byte *)((int)__ptr + -1);
      do {
        while( true ) {
          pbVar5 = pbVar3 + 1;
          bVar1 = *pbVar5;
          pbVar4 = pbVar3 + (2 - (int)__ptr);
          pbVar3 = pbVar5;
          if (bVar1 - 9 < 2 || (bVar1 == 0xd || 0x1f < bVar1)) break;
          *pbVar5 = 0x20;
          if (apbStack_24[0] <= pbVar4) goto LAB_0001886e;
        }
      } while (pbVar4 < apbStack_24[0]);
LAB_0001886e:
      if (pbStack_28 == (byte *)0x1) {
        apbStack_24[0] = (byte *)0x1;
      }
      plist_from_xml(__ptr,pbStack_28,param_2);
      goto LAB_000187dc;
    }
  }
LAB_000187d6:
  FUN_00022d48(__ptr);
LAB_000187dc:
  uVar6 = 0;
  if (*param_2 == 0) {
    uVar6 = 0xfffffffe;
  }
  free(__ptr);
  return uVar6;
}
