// 功能：实现 idevice_connection_receive_timeout：查询、读取或获取所需数据；调用 FUN_00022af8、usbmuxd_recv_timeout、SSL_pending、FUN_000228d0、SSL_read，操作全局量 LAB_00017f56、LAB_00017f18，根据条件分支处理，包含循环遍历。
// 名称：idevice_connection_receive_timeout
// 地址：0x17ed4
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4
idevice_connection_receive_timeout
          (int param_1,int param_2,uint param_3,uint *param_4,undefined4 param_5)

{
  SSL *s;
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0) {
    if (param_3 == 0) {
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 4) != 1) {
      if (*(int *)(param_1 + 4) != 2) {
        return 0xfffffffe;
      }
      uVar2 = FUN_00022af8(*(undefined4 *)(param_1 + 8),param_2,param_3,0,param_5);
      if (-1 < (int)uVar2) {
        *param_4 = uVar2;
        return 0;
      }
      goto LAB_00017f56;
    }
    uVar2 = usbmuxd_recv_timeout(*(undefined4 *)(param_1 + 8));
    if (-1 < (int)uVar2) {
      return 0;
    }
  }
  else {
    s = (SSL *)**(undefined4 **)(param_1 + 0xc);
    if (s == (SSL *)0x0 || param_3 == 0) {
      return 0xffffffff;
    }
    iVar1 = SSL_pending(s);
    uVar3 = 0;
    if (iVar1 != 0) goto LAB_00017f18;
    uVar2 = FUN_000228d0(*(undefined4 *)(param_1 + 8),0,param_5);
    while (-1 < (int)uVar2) {
LAB_00017f18:
      do {
        iVar1 = SSL_read((SSL *)**(undefined4 **)(param_1 + 0xc),(void *)(param_2 + uVar3),
                         param_3 - uVar3);
        if (iVar1 < 1) {
          iVar1 = SSL_get_error((SSL *)**(undefined4 **)(param_1 + 0xc),iVar1);
          if (iVar1 != 2) {
            if (uVar3 < param_3) {
              *param_4 = 0;
              return 0xfffffffa;
            }
            goto LAB_00017f80;
          }
        }
        else {
          uVar3 = uVar3 + iVar1;
        }
        if (param_3 <= uVar3) {
LAB_00017f80:
          *param_4 = uVar3;
          return 0;
        }
        iVar1 = SSL_pending((SSL *)**(undefined4 **)(param_1 + 0xc));
      } while (iVar1 != 0);
      uVar2 = FUN_000228d0(*(undefined4 *)(param_1 + 8),0,param_5);
    }
  }
  if (uVar2 == 0xffffff92) {
    return 0xfffffff9;
  }
LAB_00017f56:
  if (uVar2 == 0xfffffff5) {
    return 0xfffffffc;
  }
  return 0xfffffffe;
}
