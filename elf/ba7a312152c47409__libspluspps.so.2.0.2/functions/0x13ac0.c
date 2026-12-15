// 功能：SubscriberImpl：解析 Notification。
// 名称：parseNotification
// 地址：0x13ac0
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::SubscriberImpl::parseNotification(char*, splus_pps::PPSObject&) */

undefined4 __thiscall
splus_pps::SubscriberImpl::parseNotification(SubscriberImpl *this,char *param_1,PPSObject *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  void *__ptr;
  ssize_t sVar5;
  PPSAttribute *this_00;
  uint uVar6;
  undefined4 uVar7;
  bool bVar8;
  uint local_1e8;
  int iStack_1e4;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined1 local_1cc;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined1 *local_1c0;
  undefined4 uStack_1bc;
  undefined1 local_1b8 [16];
  undefined1 *local_1a8;
  undefined4 uStack_1a4;
  undefined1 local_1a0 [16];
  undefined1 auStack_190 [16];
  uint local_180;
  uint local_160;
  int iStack_15c;
  char local_128 [260];

  android::String8::String8((String8 *)&local_1d8,"[PPS]");
  android::String8::String8((String8 *)&local_1d4,"Subscriber");
  android::String8::String8((String8 *)&local_1d0,"parseNotification");
  local_1cc = 0;
  local_1c8 = 0;
  uStack_1c4 = 0;
  __android_log_print(2,local_1d8,"[%s][%s] [-IN-]\n",local_1d4,local_1d0);
  iVar3 = access(param_1,4);
  if ((iVar3 == 0) && (iVar3 = open64(param_1,0), -1 < iVar3)) {
    iVar4 = FUN_00014a40(param_1,auStack_190);
    if ((iVar4 < 0) ||
       (((local_180 & 0xf000) == 0x4000 || (iStack_15c < (int)(uint)(local_160 == 0))))) {
      uVar7 = 0;
    }
    else {
      __ptr = malloc(((local_160 >> 10) + 1) * 0x400);
      if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("buf != NULL","src/Subscriber.cpp",0x136,
                      "bool splus_pps::SubscriberImpl::parseNotification(char*, splus_pps::PPSObject&)"
                     );
      }
      uVar6 = 0;
      iVar4 = 0x32;
      do {
        sVar5 = read(iVar3,(void *)((int)__ptr + uVar6),local_160 - uVar6);
        uVar6 = uVar6 + sVar5;
        iVar1 = (int)uVar6 >> 0x1f;
        if ((int)((iVar1 - iStack_15c) - (uint)(uVar6 < local_160)) < 0 !=
            (SBORROW4(iVar1,iStack_15c) != SBORROW4(iVar1 - iStack_15c,(uint)(uVar6 < local_160))))
        {
          uVar7 = 0;
          goto LAB_00013c7e;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      local_1c0 = local_1b8;
      local_1a8 = local_1a0;
      local_1b8[0] = 0;
      local_1a0[0] = 0;
      local_1e8 = 0;
      iStack_1e4 = 0;
      iVar4 = 0;
      uStack_1bc = 0;
      uStack_1a4 = 0;
      while( true ) {
        if ((int)((iStack_1e4 - iStack_15c) - (uint)(local_1e8 < local_160)) < 0 ==
            (SBORROW4(iStack_1e4,iStack_15c) !=
            SBORROW4(iStack_1e4 - iStack_15c,(uint)(local_1e8 < local_160)))) break;
        if (0xff < iVar4) {
          uVar7 = 0;
          goto LAB_00013c78;
        }
        cVar2 = *(char *)((int)__ptr + local_1e8);
        if (cVar2 == '>') {
          local_128[iVar4] = '\0';
          std::__cxx11::string::operator=((string *)&local_1c0,local_128);
LAB_00013c20:
          iVar4 = 0;
        }
        else {
          if (cVar2 == '\n') {
            local_128[iVar4] = '\0';
            std::__cxx11::string::operator=((string *)&local_1a8,local_128);
            this_00 = *(PPSAttribute **)(param_2 + 0x1c);
            if (this_00 == *(PPSAttribute **)(param_2 + 0x20)) {
              std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::
              _M_realloc_insert<splus_pps::PPSAttribute_const&>
                        ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)
                         (param_2 + 0x18),this_00,(PPSAttribute *)&local_1c0);
            }
            else {
              PPSAttribute::PPSAttribute(this_00,(PPSAttribute *)&local_1c0);
              *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 0x30;
            }
            goto LAB_00013c20;
          }
          local_128[iVar4] = cVar2;
          iVar4 = iVar4 + 1;
        }
        bVar8 = 0xfffffffe < local_1e8;
        local_1e8 = local_1e8 + 1;
        iStack_1e4 = iStack_1e4 + (uint)bVar8;
      }
      uVar7 = 1;
LAB_00013c78:
      PPSAttribute::~PPSAttribute((PPSAttribute *)&local_1c0);
LAB_00013c7e:
      free(__ptr);
    }
    close(iVar3);
  }
  else {
    uVar7 = 0;
  }
  FUN_000135dc((String8 *)&local_1d8);
  return uVar7;
}
