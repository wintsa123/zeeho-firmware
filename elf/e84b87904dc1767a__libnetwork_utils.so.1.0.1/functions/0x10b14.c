// 功能：实现 Network_getLocalAddrIpv4：查询、读取或获取所需数据；调用 FUN_000108b4、__android_log_print、getifaddrs、X、strcmp，使用字符串 "local_address"，并访问全局量 LAB_00010c3a，根据条件分支处理。
// 名称：Network_getLocalAddrIpv4
// 地址：0x10b14
// 组件：libnetwork_utils.so.1.0.1
// 反编译器：Ghidra 12.2

undefined4 Network_getLocalAddrIpv4(char *param_1,undefined4 *param_2,char *param_3,size_t param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  char *local_54;
  char *local_50;
  char *local_4c;
  int local_44;
  undefined1 auStack_40 [28];

  FUN_000108b4(auStack_40,"local_address","local_address","Network_getLocalAddrIpv4",1);
  if (((param_2 == (undefined4 *)0x0) || (param_1 == (char *)0x0)) || ((int)param_4 < 0x40)) {
    __android_log_print(6,"local_address","Invalid parameter\n");
  }
  else {
    iVar1 = getifaddrs(&local_44);
    if (iVar1 == 0) {
      local_54 = "AF_PACKET";
      local_50 = "AF_INET";
      local_4c = "AF_INET6";
      for (piVar2 = (int *)local_44; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        uVar6 = (uint)*(ushort *)piVar2[3];
        if (uVar6 == 0x11) {
          pcVar3 = local_54;
        }
        else if (uVar6 == 2) {
          pcVar3 = local_50;
        }
        else if (uVar6 == 10) {
          pcVar3 = local_4c;
        }
        else {
          pcVar3 = "";
        }
        uVar7 = uVar6;
        __android_log_print(3,"local_address","ifa_name = %s, family = 0x%X(%s)\n",piVar2[1],uVar6,
                            pcVar3);
        if ((uVar6 == 2) && (iVar1 = strcmp(param_1,(char *)piVar2[1]), iVar1 == 0)) {
          *param_2 = *(undefined4 *)(piVar2[3] + 4);
          memset(param_3,0,param_4);
          pcVar4 = inet_ntop(2,param_2,param_3,param_4);
          if (pcVar4 != (char *)0x0) {
            __android_log_print(3,"local_address","getLocalIpAddr ifName[%s], addr[%s]\n",param_1,
                                param_3,pcVar3);
            uVar5 = 0;
            goto LAB_00010c3a;
          }
          __android_log_print(6,"local_address","getLocalIpAddr ifName[%s], Fail!\n",param_1,uVar7,
                              pcVar3);
          break;
        }
      }
      uVar5 = 0xffffffff;
LAB_00010c3a:
      freeifaddrs(local_44);
      goto LAB_00010b5c;
    }
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"local_address","getifaddrs fail, Error info:%s\n",pcVar3);
  }
  uVar5 = 0xffffffff;
LAB_00010b5c:
  FUN_000109b0(auStack_40);
  return uVar5;
}
