// 功能：内部函数：中止执行流程或报告断言失败；调用 block、FUN_001c505e、__assert_fail、AlibabaCloud::OSS::Json::Value::size、FUN_001c50b8，使用字符串 "false"，并访问全局量 LAB_001bded0，根据条件分支处理。
// 名称：FUN_001bde40
// 地址：0x1bde40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001bde5c) */

int FUN_001bde40(undefined4 *param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_10 [4];
  undefined4 local_c;

  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 == 7) {
    iVar4 = FUN_001c505e(*param_1);
  }
  else {
    if (7 < bVar1) {
LAB_001bded0:
                    /* WARNING: Subroutine does not return */
      __assert_fail("false",
                    "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                    0xd82,
                    "AlibabaCloud::OSS::Json::ArrayIndex AlibabaCloud::OSS::Json::Value::size() const"
                   );
    }
    if (bVar1 < 6) {
      iVar4 = 0;
    }
    else {
      if (bVar1 != 6) goto LAB_001bded0;
      cVar2 = FUN_001c50b8(*param_1);
      if (cVar2 == '\x01') {
        iVar4 = 0;
      }
      else {
        local_c = FUN_001c50d2(*param_1);
        FUN_001c50ec(auStack_10,&local_c);
        FUN_001c510c(auStack_10);
        uVar3 = FUN_001c512e(auStack_10);
        iVar4 = FUN_001bc45c(uVar3);
        iVar4 = iVar4 + 1;
      }
    }
  }
  return iVar4;
}
