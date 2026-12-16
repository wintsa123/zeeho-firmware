// 功能：实现 IncCTRCounter：处理相关业务逻辑；调用 block、AlibabaCloud::OSS::SymmetricCipher::IncCTRCounter、vector、data、size，读写参数对象字段，返回处理结果。
// 名称：IncCTRCounter
// 地址：0x1a27d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001a2852) */
/* AlibabaCloud::OSS::SymmetricCipher::IncCTRCounter(std::vector<unsigned char,
   std::allocator<unsigned char> > const&, unsigned long long) */

vector * AlibabaCloud::OSS::SymmetricCipher::IncCTRCounter(vector *param_1,ulonglong param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  vector *in_r1;
  undefined8 *puVar4;
  undefined8 uVar5;

  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,in_r1);
  iVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  iVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  puVar4 = (undefined8 *)(iVar3 + -8 + iVar2);
  lVar1 = FUN_001a2c4e(*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4),0,0,0);
  uVar5 = FUN_001a2c4e((int)(param_2 + lVar1),(int)(param_2 + lVar1 >> 0x20),0,0,0);
  *puVar4 = uVar5;
  return param_1;
}
