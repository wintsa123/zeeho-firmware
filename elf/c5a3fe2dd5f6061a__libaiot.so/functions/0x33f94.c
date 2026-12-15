// 功能：实现 core_http_connect：初始化、分配或创建对象并建立所需关联；调用 FUN_00033d3c、strlen、memset、strchr、memcpy，操作全局量 LAB_0003407e，根据条件分支处理，读写参数对象字段。
// 名称：core_http_connect
// 地址：0x33f94
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int core_http_connect(int *param_1)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *__s;
  undefined2 local_a2;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [132];

  if (param_1 == (int *)0x0) {
    return -0x101;
  }
  if ((char)param_1[0x13] == '\0') {
    return -0x109;
  }
  FUN_00033d3c();
  (**(code **)(*param_1 + 0x30))(param_1[0x16]);
  (**(code **)(*param_1 + 0x30))(param_1[0x17]);
  local_a2 = 0;
  local_a0 = 0;
  if (param_1[1] != 0) {
    (**(code **)(*param_1 + 0x24))(param_1 + 1);
  }
  __s = (char *)param_1[2];
  if (__s == (char *)0x0) {
    iVar3 = -0x108;
  }
  else {
    sVar1 = strlen(__s);
    if (sVar1 < 0x81) {
      local_9c = 0;
      memset(auStack_98,0,0x80);
      pcVar2 = strchr(__s,0x3a);
      if (pcVar2 == (char *)0x0) {
        sVar1 = strlen(__s);
        memcpy(auStack_98,__s,sVar1);
        local_a2 = (undefined2)param_1[3];
      }
      else {
        memcpy(auStack_98,__s,(int)pcVar2 - (int)__s);
        sVar1 = strlen(pcVar2 + 1);
        core_str2uint(pcVar2 + 1,sVar1 & 0xff,&local_a0);
        local_a2 = (undefined2)local_a0;
      }
      iVar3 = (**(code **)(*param_1 + 0x10))();
      param_1[1] = iVar3;
      if (iVar3 == 0) {
        iVar3 = -0x201;
      }
      else {
        iVar3 = (**(code **)(*param_1 + 0x14))(iVar3,0,&local_9c);
        if ((((iVar3 < 0) ||
             (iVar3 = (**(code **)(*param_1 + 0x14))(param_1[1],1,auStack_98), iVar3 < 0)) ||
            (iVar3 = (**(code **)(*param_1 + 0x14))(param_1[1],3,&local_a2), iVar3 < 0)) ||
           (iVar3 = (**(code **)(*param_1 + 0x14))(param_1[1],4,param_1 + 8), iVar3 < 0)) {
          (**(code **)(*param_1 + 0x24))(param_1 + 1);
          iVar5 = -0x202;
          uVar4 = iVar3 + 0xfff;
        }
        else if ((param_1[0xf] == 0) ||
                (iVar3 = (**(code **)(*param_1 + 0x14))(param_1[1],5), -1 < iVar3)) {
          iVar3 = (**(code **)(*param_1 + 0x18))(param_1[1]);
          if (-1 < iVar3) {
            iVar3 = 0;
            goto LAB_0003407e;
          }
          (**(code **)(*param_1 + 0x24))(param_1 + 1);
          iVar5 = -0x203;
          uVar4 = iVar3 + 0xfff;
        }
        else {
          (**(code **)(*param_1 + 0x24))(param_1 + 1);
          iVar5 = -0x208;
          uVar4 = iVar3 + 0xfff;
        }
        if (0xfe < uVar4) {
          iVar3 = iVar5;
        }
      }
    }
    else {
      iVar3 = -0xf02;
    }
  }
LAB_0003407e:
  (**(code **)(*param_1 + 0x34))(param_1[0x17]);
  (**(code **)(*param_1 + 0x34))(param_1[0x16]);
  FUN_00033d5a(param_1);
  return iVar3;
}
