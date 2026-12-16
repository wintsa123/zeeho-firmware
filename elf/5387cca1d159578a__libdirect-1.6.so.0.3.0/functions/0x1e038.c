// 功能：实现 direct_stream_create：初始化、分配或创建对象并建立所需关联；调用 direct_calloc、direct_messages_warn、strncmp、FUN_0001bdfc、strtol，使用字符串 "direct_stream_create"，并访问全局量 LAB_0001e096，根据条件分支处理。
// 名称：direct_stream_create
// 地址：0x1e038
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_stream_create(char *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  int iVar1;
  long lVar2;

  __ptr = direct_calloc(1,100);
  if (__ptr == (void *)0x0) {
    iVar1 = 0x192fa3b2;
    direct_messages_warn("direct_stream_create","stream.c",0x835,"out of memory",param_4);
  }
  else {
    *(undefined4 *)((int)__ptr + 4) = 1;
    *(undefined4 *)((int)__ptr + 8) = 0xffffffff;
    iVar1 = strncmp(param_1,"stdin:/",7);
    if (iVar1 == 0) {
      iVar1 = FUN_0001bdfc(__ptr,0,0);
    }
    else {
      iVar1 = strncmp(param_1,"file:/",6);
      if (iVar1 == 0) {
        iVar1 = FUN_0001bdfc(__ptr,param_1 + 6,0xffffffff);
      }
      else {
        iVar1 = strncmp(param_1,"fd:/",4);
        if (iVar1 == 0) {
          if (9 < (byte)param_1[4] - 0x30) {
            iVar1 = 0x192fa3b1;
            goto LAB_0001e096;
          }
          lVar2 = strtol(param_1 + 4,(char **)0x0,10);
          iVar1 = FUN_0001bdfc(__ptr,0,lVar2);
        }
        else {
          iVar1 = strncmp(param_1,"http://",7);
          if ((iVar1 == 0) || (iVar1 = strncmp(param_1,"unsv://",7), iVar1 == 0)) {
            iVar1 = FUN_0001db98(__ptr,param_1 + 7);
          }
          else {
            iVar1 = strncmp(param_1,"https://",8);
            if (iVar1 == 0) {
              iVar1 = FUN_0001db98(__ptr,param_1 + 8);
            }
            else {
              iVar1 = strncmp(param_1,"ftp://",6);
              if (iVar1 == 0) {
                iVar1 = FUN_0001c3e4(__ptr,param_1 + 6);
              }
              else {
                iVar1 = strncmp(param_1,"rtsp://",7);
                if (iVar1 == 0) {
                  iVar1 = FUN_0001db54(__ptr,param_1 + 7);
                }
                else {
                  iVar1 = strncmp(param_1,"tcp://",6);
                  if (iVar1 == 0) {
                    iVar1 = FUN_0001bae0(__ptr,param_1 + 6,6);
                  }
                  else {
                    iVar1 = strncmp(param_1,"udp://",6);
                    if (iVar1 == 0) {
                      iVar1 = FUN_0001bae0(__ptr,param_1 + 6,0x11);
                    }
                    else {
                      iVar1 = FUN_0001bdfc(__ptr,param_1,0xffffffff);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if (iVar1 != 0) {
LAB_0001e096:
      FUN_0001b3f4(__ptr);
      direct_free(__ptr);
      return iVar1;
    }
    *param_2 = __ptr;
    iVar1 = 0;
  }
  return iVar1;
}
