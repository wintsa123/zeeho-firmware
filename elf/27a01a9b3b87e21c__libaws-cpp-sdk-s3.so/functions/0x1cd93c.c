// 功能：实现 GetNameForBucketLocationConstraint[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::BucketLocationConstraintMapper::GetNameForBucketLocationConstraint_abi_cxx11_、std::__cxx11::string::string、allocator、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflow…
// 名称：GetNameForBucketLocationConstraint[abi:cxx11]
// 地址：0x1cd93c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::BucketLocationConstraintMapper::GetNameForBucketLocationConstraint[abi:cxx11](Aws::S3::Model::BucketLocationConstraint)
    */

BucketLocationConstraintMapper * __thiscall
Aws::S3::Model::BucketLocationConstraintMapper::GetNameForBucketLocationConstraint_abi_cxx11_
          (BucketLocationConstraintMapper *this,undefined4 param_2)

{
  string *psVar1;
  allocator aaStack_84 [4];
  allocator aaStack_80 [4];
  allocator aaStack_7c [4];
  allocator aaStack_78 [4];
  allocator aaStack_74 [4];
  allocator aaStack_70 [4];
  allocator aaStack_6c [4];
  allocator aaStack_68 [4];
  allocator aaStack_64 [4];
  allocator aaStack_60 [4];
  allocator aaStack_5c [4];
  allocator aaStack_58 [4];
  allocator aaStack_54 [4];
  allocator aaStack_50 [4];
  allocator aaStack_4c [4];
  allocator aaStack_48 [4];
  allocator aaStack_44 [4];
  allocator aaStack_40 [4];
  allocator aaStack_3c [4];
  allocator aaStack_38 [4];
  allocator aaStack_34 [4];
  allocator aaStack_30 [4];
  allocator aaStack_2c [4];
  allocator aaStack_28 [4];
  allocator aaStack_24 [4];
  allocator aaStack_20 [4];
  allocator aaStack_1c [4];
  allocator aaStack_18 [4];
  allocator aaStack_14 [4];
  allocator aaStack_10 [4];
  int local_c;

  switch(param_2) {
  case 0:
    std::__cxx11::string::string((string *)this);
    break;
  case 1:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"af-south-1",aaStack_84);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_84);
    break;
  case 2:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"ap-east-1",aaStack_80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
    break;
  case 3:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"ap-northeast-1",aaStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
    break;
  case 4:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"ap-northeast-2",aaStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    break;
  case 5:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"ap-northeast-3",aaStack_74);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
    break;
  case 6:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"ap-south-1",aaStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
    break;
  case 7:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"ap-south-2",aaStack_6c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
    break;
  case 8:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"ap-southeast-1",aaStack_68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
    break;
  case 9:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"ap-southeast-2",aaStack_64);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
    break;
  case 10:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"ap-southeast-3",aaStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    break;
  case 0xb:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"ca-central-1",aaStack_5c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
    break;
  case 0xc:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"cn-north-1",aaStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
    break;
  case 0xd:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"cn-northwest-1",aaStack_54);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
    break;
  case 0xe:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"EU",aaStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
    break;
  case 0xf:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"eu-central-1",aaStack_4c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
    break;
  case 0x10:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"eu-north-1",aaStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    break;
  case 0x11:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"eu-south-1",aaStack_44);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
    break;
  case 0x12:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"eu-south-2",aaStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    break;
  case 0x13:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"eu-west-1",aaStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
    break;
  case 0x14:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"eu-west-2",aaStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    break;
  case 0x15:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"eu-west-3",aaStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
    break;
  case 0x16:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"me-south-1",aaStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    break;
  case 0x17:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"sa-east-1",aaStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
    break;
  case 0x18:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"us-east-2",aaStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    break;
  case 0x19:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"us-gov-east-1",aaStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    break;
  case 0x1a:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"us-gov-west-1",aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    break;
  case 0x1b:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"us-west-1",aaStack_1c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    break;
  case 0x1c:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"us-west-2",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    break;
  case 0x1d:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"us-iso-west-1",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    break;
  case 0x1e:
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"us-east-1",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    break;
  default:
    local_c = Aws::GetEnumOverflowContainer();
    if (local_c == 0) {
      std::__cxx11::string::string((string *)this);
    }
    else {
      psVar1 = (string *)
               Aws::Utils::EnumParseOverflowContainer::RetrieveOverflow_abi_cxx11_(local_c);
      std::__cxx11::string::string((string *)this,psVar1);
    }
  }
  return this;
}
