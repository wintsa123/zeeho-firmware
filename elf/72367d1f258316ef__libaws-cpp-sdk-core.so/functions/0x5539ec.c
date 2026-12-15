// 功能：端点标准库函数 isVirtualHostableS3Bucket：检查桶名长度、字符集以及 IPv4/IPv6 形式；入参 param_1、param_2、param_3、param_4，返回处理结果。
// 名称：FUN_005539ec
// 地址：0x5539ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_005539ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 local_60;
  undefined4 uStack_5c;
  uint local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  uint local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  int *local_20;
  uint local_1c;
  char local_15;
  undefined4 local_14;

  local_14 = 0;
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_34 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_58 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_60 = 0;
  local_50 = 0;
  local_48 = 0;
  uStack_4c = uStack_5c;
  uStack_44 = uStack_5c;
  uStack_2c = uStack_3c;
  uStack_24 = uStack_3c;
  iVar2 = FUN_00551fbc(param_2);
  if (iVar2 == 2) {
    iVar2 = aws_endpoints_argv_expect(param_1,param_3,param_2,0,2,&local_40);
    if (iVar2 == 0) {
      iVar3 = aws_endpoints_argv_expect(param_1,param_3,param_2,1,3,&local_60);
      iVar2 = iStack_34;
      uVar4 = local_38;
      if (iVar3 == 0) {
        local_15 = '\0';
        for (local_1c = 0; local_1c < local_38; local_1c = local_1c + 1) {
          if ((0x40 < *(byte *)(local_1c + iStack_34)) && (*(byte *)(local_1c + iStack_34) < 0x5b))
          {
            local_15 = '\x01';
            break;
          }
        }
        *param_4 = 3;
        if ((((local_38 < 3) || (0x3f < local_38)) || (local_15 == '\x01')) ||
           ((iVar3 = aws_is_valid_host_label(local_38,iStack_34,local_58 & 0xff), iVar3 == 0 ||
            (cVar1 = aws_is_ipv4(uVar4,iVar2), cVar1 == '\x01')))) {
          uVar5 = 0;
        }
        else {
          uVar5 = 1;
        }
        *(undefined1 *)(param_4 + 2) = uVar5;
        goto LAB_00553b5c;
      }
    }
  }
  local_20 = (int *)aws_logger_get();
  if ((local_20 != (int *)0x0) && (uVar4 = (**(code **)(*local_20 + 4))(local_20,0x3c03), 1 < uVar4)
     ) {
    (**(code **)*local_20)
              (local_20,2,0x3c03,"Failed to resolve args for isVirtualHostableS3Bucket.");
  }
  local_14 = FUN_00551dfc(0x3c06);
LAB_00553b5c:
  aws_endpoints_value_clean_up(&local_40);
  aws_endpoints_value_clean_up(&local_60);
  return local_14;
}
