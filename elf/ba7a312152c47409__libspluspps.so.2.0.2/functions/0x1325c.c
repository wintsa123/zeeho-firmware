// 功能：实现 publish_priv：设置、写入或发送数据；调用 splus_pps::PublisherImpl::publish_priv、std::__cxx11::string::string、std::__cxx11::string::append、open64、write，操作全局量 LAB_00013346，根据条件分支处理，包含循环遍历。
// 名称：publish_priv
// 地址：0x1325c
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::PublisherImpl::publish_priv(std::__cxx11::string, splus_pps::PPSNotification&) */

undefined4 __thiscall
splus_pps::PublisherImpl::publish_priv(undefined4 param_1,string *param_2,int *param_3)

{
  string *psVar1;
  char *pcVar2;
  int __fd;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char *local_70 [6];
  char *local_58;
  undefined4 local_54;
  char local_50 [16];
  undefined1 *local_40;
  size_t local_3c;
  undefined1 local_38 [20];

  std::__cxx11::string::string((string *)local_70,param_2);
  psVar1 = (string *)std::__cxx11::string::append((char *)local_70);
  std::__cxx11::string::append(psVar1);
  local_58 = local_50;
  local_54 = 0;
  local_50[0] = '\0';
  pcVar2 = (char *)std::__cxx11::string::append((char *)&local_58);
  psVar1 = (string *)std::__cxx11::string::append(pcVar2);
  std::__cxx11::string::append(psVar1);
  if (*param_3 == 0) {
    __fd = open64(local_58,0x241);
    if (-1 < __fd) {
      local_40 = local_38;
      local_3c = 0;
      local_38[0] = 0;
      iVar4 = param_3[7];
      iVar5 = param_3[8];
      for (iVar7 = 0; iVar7 != (iVar5 - iVar4 >> 4) * -0x55555555; iVar7 = iVar7 + 1) {
        std::__cxx11::string::append((string *)&local_40);
        std::__cxx11::string::append((char *)&local_40);
        std::__cxx11::string::append((string *)&local_40);
        std::__cxx11::string::append((char *)&local_40);
      }
      sVar3 = write(__fd,local_40,local_3c);
      if (sVar3 == local_3c) {
        close(__fd);
        uVar6 = 0;
        link(local_58,local_70[0]);
      }
      else {
        close(__fd);
        uVar6 = 0xffffffff;
      }
      std::__cxx11::string::_M_dispose();
      goto LAB_00013346;
    }
  }
  else if (*param_3 == 1) {
    uVar6 = 0;
    unlink(local_70[0]);
    remove(local_58);
    goto LAB_00013346;
  }
  uVar6 = 0xffffffff;
LAB_00013346:
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return uVar6;
}
