// 功能：实现 aiot_download_recv：查询、读取或获取所需数据；调用 core_http_recv、core_int2str、core_log1、aiot_download_send_request，使用字符串 "recv got %s, renewal\r "，根据条件分支处理，读写参数对象字段。
// 名称：aiot_download_recv
// 地址：0x1d3f4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int aiot_download_recv(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_2d;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (param_1 == 0) {
    iVar4 = -0x91a;
  }
  else {
    iVar5 = *(int *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    (**(code **)(iVar5 + 0x30))(*(undefined4 *)(param_1 + 0x3c));
    if (*(char *)(param_1 + 0x18) == '\x01') {
      iVar4 = core_http_recv(uVar3);
      uVar2 = *(uint *)(*(int *)(param_1 + 8) + 0x14);
      if (*(uint *)(param_1 + 0x20) == uVar2) {
        iVar4 = -0x91f;
      }
      else if (*(uint *)(param_1 + 0x20) < uVar2) {
        iVar1 = *(int *)(param_1 + 0x28);
        if ((iVar1 == 0) || (iVar1 != *(int *)(param_1 + 0x24))) {
          if (iVar4 < 1) {
            uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_2d = 0;
            local_2c = 0;
            local_28 = 0;
            core_int2str(iVar4,&local_2c,&local_2d);
            core_log1(*(undefined4 *)(param_1 + 0xc),0xfffff6fd,"recv got %s, renewal\r\n",&local_2c
                     );
            *(undefined1 *)(param_1 + 0x18) = 2;
          }
          else if ((*(int *)(param_1 + 0x30) == 200) || (*(int *)(param_1 + 0x30) == 0xce)) {
            if (iVar1 == 0) {
              iVar4 = -0x921;
            }
          }
          else {
            iVar4 = -0x920;
          }
        }
        else {
          iVar4 = -0x907;
          *(undefined4 *)(param_1 + 0x28) = 0;
        }
      }
      else {
        iVar4 = -0x927;
      }
    }
    else if (*(char *)(param_1 + 0x18) == '\x02') {
      iVar1 = aiot_download_send_request(param_1);
      iVar4 = -0x922;
      if (iVar1 != 0) {
        iVar4 = iVar1;
      }
    }
    else {
      iVar4 = 0;
    }
    (**(code **)(iVar5 + 0x34))(*(undefined4 *)(param_1 + 0x3c));
  }
  return iVar4;
}
