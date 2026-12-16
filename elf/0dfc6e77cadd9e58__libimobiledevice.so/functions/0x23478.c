// 功能：实现 property_list_service_receive_plist_with_timeout：查询、读取或获取所需数据；调用 service_receive_with_timeout、debug_info_real、malloc、service_receive、packet，使用字符串 "internal_plist_receive_timeout"，并访问全局量 LAB_00023288，根据条件分支处理。
// 名称：property_list_service_receive_plist_with_timeout
// 地址：0x23478
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4
property_list_service_receive_plist_with_timeout(int *param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  void *__s1;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_30;
  uint auStack_2c [2];

  uVar5 = 0;
  uStack_30 = 0;
  auStack_2c[0] = 0;
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (int *)0x0)) {
    uVar4 = 0xffffffff;
  }
  else {
    *param_2 = 0;
    iVar2 = service_receive_with_timeout(*param_1,&uStack_30,4,auStack_2c,param_3);
    if (iVar2 == 0 && auStack_2c[0] == 0) {
      uVar4 = 0xfffffffb;
    }
    else {
      uVar6 = auStack_2c[0];
      debug_info_real("internal_plist_receive_timeout","src/property_list_service.c",0xc1,
                      "initial read=%i",auStack_2c[0]);
      if (auStack_2c[0] < 4) {
        uVar4 = 0xfffffffd;
        debug_info_real("internal_plist_receive_timeout","src/property_list_service.c",0xc3,
                        "initial read failed!",uVar6);
      }
      else {
        uStack_30 = uStack_30 << 0x18 | (uStack_30 >> 8 & 0xff) << 0x10 |
                    (uStack_30 >> 0x10 & 0xff) << 8 | uStack_30 >> 0x18;
        debug_info_real("internal_plist_receive_timeout","src/property_list_service.c",0xca,
                        "%d bytes following",uStack_30);
        uVar6 = uStack_30;
        __s1 = malloc(uStack_30);
        if (__s1 == (void *)0x0) {
          debug_info_real("internal_plist_receive_timeout","src/property_list_service.c",0xcd,
                          "out of memory when allocating %d bytes",uVar6);
          uVar4 = 0xffffff00;
        }
        else {
          for (; uVar5 < uStack_30; uVar5 = uVar5 + auStack_2c[0]) {
            service_receive(*param_1,(int)__s1 + uVar5,uStack_30 - uVar5,auStack_2c);
            if (auStack_2c[0] == 0) {
              uVar4 = 0xfffffffd;
              goto LAB_00023288;
            }
            debug_info_real("internal_plist_receive_timeout","src/property_list_service.c",0xd7,
                            "received %d bytes",auStack_2c[0]);
          }
          uVar4 = 0xffffff00;
LAB_00023288:
          uVar6 = uStack_30;
          if (uVar5 < uStack_30) {
            uVar6 = uVar5;
            uVar3 = uStack_30;
            debug_info_real("internal_plist_receive_timeout","src/property_list_service.c",0xdb,
                            "received incomplete packet (%d of %d bytes)",uVar5,uStack_30);
            if (uVar5 != 0) {
              debug_info_real("internal_plist_receive_timeout","src/property_list_service.c",0xdd,
                              "incomplete packet following:",uVar6,uVar3);
              debug_buffer(__s1,uVar5);
            }
          }
          else {
            if ((uStack_30 < 9) || (iVar2 = memcmp(__s1,"bplist00",8), iVar2 != 0)) {
              if ((uVar6 < 6) || (iVar2 = memcmp(__s1,"<?xml",5), iVar2 != 0)) {
                debug_info_real("internal_plist_receive_timeout","src/property_list_service.c",0xed,
                                "WARNING: received unexpected non-plist content");
                debug_buffer(__s1,uStack_30);
              }
              else {
                bVar1 = false;
                for (uVar5 = 0; uVar5 < uVar6 - 1; uVar5 = uVar5 + 1) {
                  uVar3 = (uint)*(byte *)((int)__s1 + uVar5);
                  if (((uVar3 < 0x20) && (1 < uVar3 - 9)) && (uVar3 != 0xd)) {
                    *(undefined1 *)((int)__s1 + uVar5) = 0x20;
                  }
                  bVar1 = true;
                }
                auStack_2c[0] = 0;
                if (bVar1) {
                  auStack_2c[0] = uVar6 - 1;
                }
                plist_from_xml(__s1,uVar6,param_2);
              }
            }
            else {
              plist_from_bin(__s1,uVar6,param_2);
            }
            if (*param_2 == 0) {
              uVar4 = 0xfffffffe;
            }
            else {
              uVar4 = 0;
              debug_plist_real("internal_plist_receive_timeout","src/property_list_service.c",0xf1);
            }
          }
          free(__s1);
        }
      }
    }
  }
  return uVar4;
}
